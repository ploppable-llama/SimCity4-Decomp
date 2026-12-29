"""Generate the progress README and its SVG charts.

Usage:
    python tools/mkreadme.py                 # writes OUT (README.md next to tools/)
    python tools/mkreadme.py --out FILE      # writes FILE instead

Inputs (relative to D, the folder that holds tools/):
    docs/README.tpl.md   template; each <!-- progress:NAME --> marker is replaced
    work/fndb.tsv        one row per function: size, status, region, name
    work/burn/daily.tsv  integrated game bytes per day (trend chart, date stamp)
    work/gx/winmac.tsv   Windows VA -> Mac class::method (per-class table)
    work/struct_history.tsv   structural issues per day (tools/struct_history.py; optional)
    work/names_history.tsv    generated, weak and chosen names per day (tools/semnames/history.py; optional)
    work/name_evidence_history.tsv   functions with a known original name (tools/name_evidence.py; optional)
Outputs: OUT, plus docs/img/progress_regions.svg, progress_trend.svg, progress_map.svg (map of .text),
structure_issues.svg and structure_changes.svg.

Definitions match work/gx/gstat.py: "integrated" = status covered + match
(match means an exact dec file exists that has not been merged yet), and
"near or better" = integrated + near. Percentages are of function bytes.
The output depends only on the data files (the date stamp is the newest date in
daily.tsv), so reruns on unchanged data give byte-identical files.
"""
import argparse, collections, csv, datetime, math, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402  (the class heuristic)

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(D, 'README.md')
TPL = os.path.join(D, 'docs', 'README.tpl.md')
IMG = os.path.join(D, 'docs', 'img')
FNDB = os.path.join(D, 'work', 'fndb.tsv')
DAILY = os.path.join(D, 'work', 'burn', 'daily.tsv')
STRUCT = os.path.join(D, 'work', 'struct_history.tsv')
NAMES = os.path.join(D, 'work', 'names_history.tsv')
ORIGINAL = os.path.join(D, 'work', 'name_evidence_history.tsv')
WINMAC = os.path.join(D, 'work', 'gx', 'winmac.tsv')

# status key, label, colour (mid-tones that read on GitHub's light and dark themes)
STATUS = [('covered', 'Integrated', '#2f9e44'), ('match', 'Matched, not integrated', '#8fce6b'),
          ('near', 'Near', '#3b8eea'), ('draft', 'Draft', '#8b7cf0'), ('rough', 'Rough', '#e8963a'),
          ('scaffold', 'Not started', '#8a8f98'), ('skip', 'Set aside', '#5d6470')]
LABEL = {k: l for k, l, _ in STATUS}
REGIONS = [('game', 'Game code', '0x407000-0x864B60'), ('framework', 'Framework incl. Miles', '0x864B60-0x9E0000'),
           ('library', 'Libraries and runtime', 'elsewhere')]
BUCKETS = [(0, 64, '< 64 B'), (64, 256, '64-255 B'), (256, 1024, '256-1023 B'),
           (1024, 4096, '1-4 KB'), (4096, 1 << 40, '> 4 KB')]
TEXT = '#8b949e'   # mid grey: legible on white and on GitHub dark (#0d1117)
GRID = '#8b949e'
FONT = "font-family='-apple-system,Segoe UI,Helvetica,Arial,sans-serif'"


def tsv(path):
    with open(path, encoding='utf-8', errors='replace', newline='') as f:
        return list(csv.DictReader(f, delimiter='\t'))


def kb(b): return '{:,.1f}'.format(b / 1024)
def pct(a, t): return '{:.2f}%'.format(100.0 * a / t) if t else '-'
def integ(c): return c['covered'] + c['match']


# ---- data ----------------------------------------------------------------

def load_fns():
    rows = []
    for r in tsv(FNDB):
        rows.append((r['va'].upper(), r['name'], int(r['size'] or 0), r['status'], r['region']))
    return rows


def load_daily():
    """[(date, bytes_cum)], plus the game total; the 'base' row goes the day before the first date."""
    pts, base, total = [], None, 0
    for r in tsv(DAILY):
        cum = int(r['bytes_cum']); total = cum + int(r['bytes_left'])
        if r['date'] == 'base': base = cum
        else: pts.append((datetime.date.fromisoformat(r['date']), cum))
    pts.sort()
    if base is not None and pts: pts.insert(0, (pts[0][0] - datetime.timedelta(days=1), base))
    return pts, total


def class_map(fns):
    """va -> class name: tools/layout.py's heuristic (Mac symbols first, else the class in the Windows
    mangled name when it looks like a real SC4/GZ class; most mangled classes are worker placeholders).
    Only those two tiers: the neighbour tier layout uses to group files is not used for reporting."""
    return layout.class_map({va: name for va, name, _, _, _ in fns}, stl=False)


# ---- svg -----------------------------------------------------------------

def svg(w, h, body, title):
    return ("<svg xmlns='http://www.w3.org/2000/svg' width='%d' height='%d' viewBox='0 0 %d %d' %s "
            "font-size='13' role='img' aria-label='%s'>\n<title>%s</title>\n%s\n</svg>\n"
            % (w, h, w, h, FONT, title, title, '\n'.join(body)))


def legend(x, y, items, w):
    """Swatch + label items laid out left to right, wrapping at width w. Returns (svg, height)."""
    out, cx, cy = [], x, y
    for label, col in items:
        iw = 22 + 7.2 * len(label) + 18
        if cx + iw > x + w: cx, cy = x, cy + 22
        out.append("<rect x='%d' y='%d' width='12' height='12' rx='3' fill='%s'/>" % (cx, cy, col))
        out.append("<text x='%d' y='%d' fill='%s'>%s</text>" % (cx + 18, cy + 11, TEXT, label))
        cx += iw
    return out, cy - y + 22


def chart_regions(reg):
    W, X0, BW = 820, 190, 540
    body, lh = legend(16, 12, [(l, c) for k, l, c in STATUS if any(reg[g][k] for g, _, _ in REGIONS)], W - 32)
    y = 12 + lh + 14
    for g, name, span in REGIONS:
        c = reg[g]; t = sum(c.values())
        body.append("<text x='16' y='%d' fill='%s' font-weight='600'>%s</text>" % (y + 13, TEXT, name))
        body.append("<text x='16' y='%d' fill='%s' font-size='11'>%s KB</text>" % (y + 29, TEXT, kb(t)))
        x = float(X0)
        for k, l, col in STATUS:
            if not c[k]: continue
            sw = BW * c[k] / t
            gap = 2 if sw > 4 else 0
            body.append("<rect x='%.2f' y='%d' width='%.2f' height='26' rx='%d' fill='%s'><title>%s: %s KB (%s)</title></rect>"
                        % (x, y + 4, max(sw - gap, 0.5), 3 if sw > 8 else 0, col, l, kb(c[k]), pct(c[k], t)))
            x += sw
        body.append("<text x='%d' y='%d' fill='%s' font-weight='600'>%s</text>" % (X0 + BW + 12, y + 16, TEXT, pct(integ(c), t)))
        body.append("<text x='%d' y='%d' fill='%s' font-size='11'>integrated</text>" % (X0 + BW + 12, y + 30, TEXT))
        y += 48
    return svg(W, y + 4, body, 'Function bytes by region and status')


# ---- map of the binary -----------------------------------------------------

# Parts of .text drawn as separate blocks (each starts a new row), and labelled sub-bands inside them.
MAP_PARTS = [('game', 'Game code', 0x407000, 0x864B60), ('framework', 'Framework incl. Miles', 0x864B60, 0x9E0000),
             ('library', 'Libraries and runtime', 0x9E0000, None)]
MAP_BANDS = [(0x864B60, 0x874340, 'Sound: EA SNDSYS + Miles (VC6)'), (0x89A578, 0x8A1A4A, 'T2K font scaler'),
             (0x9FF000, 0xA62000, 'EA Gimex (libpng, zlib, jpeg; Intel C++)')]
MAP_ROW = 0x30000          # bytes per row (192 KB)
MAP_GAP = 64               # same-status functions this close (padding) merge into one rect


def map_classes(fns, cls, n=20, split=0x1000):
    """[(lo, hi, class)] for the n classes with the most function bytes: the address span of each class's
    largest cluster (its functions in address order, split where two are more than `split` bytes apart)."""
    size = {va: s for va, _, s, _, _ in fns}
    by, vas = collections.Counter(), collections.defaultdict(list)
    for va, c in cls.items():
        if va in size and c != 'std':        # STLport instances are spread over the whole binary
            by[c] += size[va]; vas[c].append(int(va, 16))
    out = []
    for c, _ in sorted(by.items(), key=lambda kv: (-kv[1], kv[0]))[:n]:
        v = sorted(vas[c]); groups = [[v[0]]]
        for a in v[1:]:
            if a - groups[-1][-1] > split: groups.append([a])
            else: groups[-1].append(a)
        g = max(groups, key=lambda g: (sum(size['%08X' % a] for a in g), -g[0]))
        out.append((g[0], g[-1] + size['%08X' % g[-1]], c))
    return out


def chart_map(fns, cls):
    """Address-ordered map of .text: one block per part, rows of MAP_ROW bytes, each function a rect as wide
    as its size, coloured by status (adjacent same-status functions merged)."""
    W, X0, BW = 1100, 92, 990
    RH, LANE = 13, 15                  # row height; label lane above each row
    px = BW / MAP_ROW
    col = {k: c for k, _, c in STATUS}
    fs = sorted((int(va, 16), s, st, r) for va, _, s, st, r in fns if s > 0)
    end_all = max(a + s for a, s, _, _ in fs)
    used = [(l, c) for k, l, c in STATUS if any(st == k for _, _, st, _ in fs)]
    body, lh = legend(16, 12, used + [('Padding, data, no function', '#8b949e40')], W - 32)
    body.insert(0, "<text x='16' y='%d' fill='%s' font-size='11'>%s</text>" % (
        12 + lh + 8, TEXT, 'Each row is %d KB of .text in address order; every function is as wide as its code. '
        'Brackets mark sub-bands (bold) and the largest code cluster of the 20 biggest classes.' % (MAP_ROW // 1024)))
    y = 12 + lh + 22
    labels = map_classes(fns, cls)
    for key, name, lo, hi in MAP_PARTS:
        hi = hi or end_all
        part = [f for f in fs if lo <= f[0] < hi]
        tot = sum(s for _, s, _, _ in part)
        integ_b = sum(s for _, s, st, _ in part if st in ('covered', 'match'))
        y += 22
        body.append("<text x='16' y='%d' fill='%s' font-weight='600' font-size='14'>%s</text>"
                    "<text x='%d' y='%d' fill='%s' font-size='11'>0x%06X-0x%06X, %s KB of functions, %s integrated</text>"
                    % (y, TEXT, name, 16 + 8.2 * len(name) + 12, y, TEXT, lo, hi, kb(tot), pct(integ_b, tot)))
        y += 6
        nrows = (hi - lo + MAP_ROW - 1) // MAP_ROW
        rowy = []
        for i in range(nrows):
            ry = y + LANE + i * (RH + LANE)
            rowy.append(ry)
            ra = lo + i * MAP_ROW; rb = min(ra + MAP_ROW, hi)
            body.append("<text x='%d' y='%d' fill='%s' font-size='10' text-anchor='end'>0x%06X</text>" % (X0 - 6, ry + 10, TEXT, ra))
            body.append("<rect x='%d' y='%d' width='%.2f' height='%d' fill='%s' fill-opacity='0.25'/>" % (X0, ry, (rb - ra) * px, RH, GRID))

        def segs(a, b):
            """(x0, x1, row) pieces of the byte range [a, b) inside this part."""
            a, b = max(a, lo), min(b, hi)
            while a < b:
                i = (a - lo) // MAP_ROW
                e = min(b, lo + (i + 1) * MAP_ROW)
                yield X0 + (a - lo - i * MAP_ROW) * px, X0 + (e - lo - i * MAP_ROW) * px, i
                a = e
        runs = []
        for a, s, st, _ in part:
            if runs and runs[-1][2] == st and a - runs[-1][1] <= MAP_GAP: runs[-1][1] = a + s
            else: runs.append([a, a + s, st])
        for a, b, st in runs:
            for x0, x1, i in segs(a, b):
                body.append("<rect x='%.2f' y='%d' width='%.2f' height='%d' fill='%s'/>" % (x0, rowy[i], max(x1 - x0, 0.15), RH, col[st]))
        # labels in the lane above each row: sub-bands first (bold), then classes; skip a label that would collide
        taken = collections.defaultdict(list)
        items = [(a, b, t, True) for a, b, t in MAP_BANDS if a < hi and b > lo] + \
                [(a, b, t, False) for a, b, t in labels if lo <= a < hi]
        for a, b, text, band in items:
            pieces = list(segs(a, b))
            x0, _, i = pieces[0]
            tw = (6.6 if band else 5.9) * len(text) + 4
            tx = min(x0, X0 + BW - tw)
            if not band and any(tx < e and s < tx + tw for s, e in taken[i]):
                continue
            taken[i].append((tx, tx + tw))
            sw = 2 if band else 1
            for p0, p1, j in pieces:
                yy = rowy[j] - 2
                body.append("<path d='M%.2f %d V%d H%.2f V%d' fill='none' stroke='%s' stroke-width='%d'%s/>"
                            % (p0, yy + 2, yy, p1, yy + 2, TEXT, sw, '' if band else " stroke-opacity='0.7'"))
            body.append("<text x='%.2f' y='%d' fill='%s' font-size='10'%s>%s</text>"
                        % (tx, rowy[i] - 5, TEXT, " font-weight='600'" if band else '', text))
        y = rowy[-1] + RH + 6
    return svg(W, y + 10, body, 'Map of the binary: .text functions in address order, coloured by status')


MB = 1024 * 1024   # binary units, matching the KB (1024 B) used in the tables


def load_names():
    """{kind: rows by date} of work/names_history.tsv; {} when there is none."""
    if not os.path.exists(NAMES): return {}
    out = collections.defaultdict(list)
    for r in tsv(NAMES):
        x = {k: int(v) if v.isdigit() and k not in ('commit', 'rules', 'ids') else v for k, v in r.items()}
        x['date'] = datetime.date.fromisoformat(r['date']); out[r['kind']].append(x)
    if len({r['rules'] for v in out.values() for r in v}) > 1: raise ValueError('rows made with different rules')
    return dict(out)


def load_original():
    """The last row of work/name_evidence_history.tsv as numbers; None when there is none."""
    rows = tsv(ORIGINAL) if os.path.exists(ORIGINAL) else []
    if not rows: return None
    r = {k: int(rows[-1][k]) for k in ('functions', 'available', 'used', 'other', 'generated', 'weak', 'missing', 'estimated')}
    r['forwarding'] = int(rows[-1].get('forwarding') or 0)
    if not 0 < r['available'] <= r['functions'] or sum(r[k] for k in ('used', 'other', 'generated', 'weak', 'missing', 'forwarding')) != r['available']:
        raise ValueError('the figures do not add up')
    r['recheck'] = int(rows[-1].get('recheck') or 0)
    return r


def nice_step(top, n=5):
    raw = top / n; p = 10 ** math.floor(math.log10(raw))
    for m in (1, 2, 2.5, 5, 10):
        if m * p >= raw: return m * p
    return 10 * p


def chart_trend(pts, total):
    W, H, L, R, T, B = 820, 320, 70, 24, 20, 46
    goal = total // 2
    top = max(goal, pts[-1][1]) * 1.08
    step = nice_step(top / MB) * MB; top = step * math.ceil(top / step)
    d0, d1 = pts[0][0], pts[-1][0]; span = max((d1 - d0).days, 1)
    px = lambda d: L + (W - L - R) * (d - d0).days / span
    py = lambda v: T + (H - T - B) * (1 - v / top)
    body = []
    v = 0
    while v <= top + 1:
        body.append("<line x1='%d' x2='%d' y1='%.1f' y2='%.1f' stroke='%s' stroke-opacity='0.3' stroke-width='1'/>" % (L, W - R, py(v), py(v), GRID))
        body.append("<text x='%d' y='%.1f' fill='%s' text-anchor='end' font-size='11'>%s</text>" % (L - 8, py(v) + 4, TEXT, '%.1f MB' % (v / MB) if v else '0'))
        v += step
    d = d0
    while d <= d1:   # x ticks on the 1st and the 15th of each month
        if d.day in (1, 15):
            body.append("<line x1='%.1f' x2='%.1f' y1='%d' y2='%d' stroke='%s' stroke-width='1'/>" % (px(d), px(d), H - B, H - B + 5, GRID))
            body.append("<text x='%.1f' y='%d' fill='%s' text-anchor='middle' font-size='11'>%s</text>" % (px(d), H - B + 19, TEXT, d.strftime('%b ') + str(d.day)))
        d += datetime.timedelta(days=1)
    body.append("<text x='%d' y='%d' fill='%s' text-anchor='middle' font-size='11'>date (integrations counted by source-file modification day)</text>" % ((L + W - R) // 2, H - 6, TEXT))
    body.append("<text x='14' y='%d' fill='%s' font-size='11' transform='rotate(-90 14 %d)' text-anchor='middle'>integrated game bytes</text>" % ((T + H - B) // 2, TEXT, (T + H - B) // 2))
    body.append("<line x1='%d' x2='%d' y1='%.1f' y2='%.1f' stroke='%s' stroke-width='1.5' stroke-dasharray='5 4'/>" % (L, W - R, py(goal), py(goal), TEXT))
    body.append("<text x='%d' y='%.1f' fill='%s' font-size='11'>50%% of game code (%.2f MB)</text>" % (L + 6, py(goal) - 6, TEXT, goal / MB))
    line = ' '.join('%.1f,%.1f' % (px(d), py(v)) for d, v in pts)
    col = STATUS[0][2]
    body.append("<polygon points='%.1f,%.1f %s %.1f,%.1f' fill='%s' fill-opacity='0.25'/>" % (px(d0), py(0), line, px(d1), py(0), col))
    body.append("<polyline points='%s' fill='none' stroke='%s' stroke-width='2' stroke-linejoin='round'/>" % (line, col))
    for d, v in pts:
        body.append("<circle cx='%.1f' cy='%.1f' r='6' fill='%s' fill-opacity='0'><title>%s: %s KB (%s)</title></circle>"
                    % (px(d), py(v), col, d.isoformat(), kb(v), pct(v, total)))
    ld, lv = pts[-1]
    body.append("<circle cx='%.1f' cy='%.1f' r='4' fill='%s'/>" % (px(ld), py(lv), col))
    body.append("<text x='%.1f' y='%.1f' fill='%s' text-anchor='end' font-weight='600'>%.2f MB (%s)</text>" % (px(ld) - 8, py(lv) - 10, TEXT, lv / MB, pct(lv, total)))
    return svg(W, H, body, 'Integrated game code bytes over time')


# ---- structural issues -----------------------------------------------------

COUNTED, ESTIMATED = '#3b8eea', '#e07b39'
NAMED = [('chosen', 'Chosen', '#3b8eea'), ('weak', 'Weak', '#e07b39'), ('generated', 'Generated', '#8b7cf0')]
CHANGES = [('added_new', 'Added with new functions', '#3b8eea'), ('added_existing', 'Added in existing functions', '#d9508a'),
           ('resolved', 'Resolved', '#2f9e44')]


def load_struct():
    """Rows of work/struct_history.tsv with numbers and dates; [] when there are none."""
    if not os.path.exists(STRUCT): return []
    rows = []
    for r in tsv(STRUCT):
        x = {k: int(v) if v.isdigit() and k not in ('commit', 'rules', 'ids') else v for k, v in r.items()}
        x['date'] = datetime.date.fromisoformat(r['date']); rows.append(x)
    if len({r['rules'] for r in rows}) > 1: raise ValueError('rows made with different rules')
    return rows


def thousands(v): return '%gK' % (v / 1000) if v else '0'


def frame(W, H, L, R, T, B, d0, d1, lo, hi, step, ylab):
    """Axes of a chart over time. Returns (svg parts, x of a date, y of a value)."""
    span = max((d1 - d0).days, 1)
    px = lambda d: L + (W - L - R) * (d - d0).days / span
    py = lambda v: T + (H - T - B) * (hi - v) / (hi - lo)
    body, v = [], lo
    while v <= hi:
        body.append("<line x1='%d' x2='%d' y1='%.1f' y2='%.1f' stroke='%s' stroke-opacity='%s' stroke-width='1'/>"
                    % (L, W - R, py(v), py(v), GRID, '0.3' if v else '0.8'))
        body.append("<text x='%d' y='%.1f' fill='%s' text-anchor='end' font-size='11'>%s</text>" % (L - 8, py(v) + 4, TEXT, thousands(abs(v))))
        v += step
    ticks = [d0 + datetime.timedelta(days=i) for i in range((d1 - d0).days + 1)]
    ticks = [d for d in ticks if (d.weekday() == 0 if span <= 70 else d.day == 1)]
    every = math.ceil(len(ticks) / 14) or 1
    for d in ticks[::every]:
        body.append("<line x1='%.1f' x2='%.1f' y1='%d' y2='%d' stroke='%s' stroke-width='1'/>" % (px(d), px(d), H - B, H - B + 5, GRID))
        body.append("<text x='%.1f' y='%d' fill='%s' text-anchor='middle' font-size='11'>%s</text>" % (px(d), H - B + 19, TEXT, d.strftime('%b ') + str(d.day)))
    body.append("<text x='14' y='%d' fill='%s' font-size='11' transform='rotate(-90 14 %d)' text-anchor='middle'>%s</text>"
                % ((T + H - B) // 2, TEXT, (T + H - B) // 2, ylab))
    return body, px, py


def chart_issues(rows):
    """Issues counted by scripts as an area; on days with a survey the estimated total as a point with its range."""
    W, H, L, R, T, B = 820, 330, 70, 40, 44, 34
    sv = [r for r in rows if r['reader_issues'] != '']
    top = max([r['issues'] for r in rows] + [r['issues'] + r['reader_high'] for r in sv]) * 1.05
    step = nice_step(top); top = step * math.ceil(top / step)
    d0, d1 = rows[0]['date'], max(rows[-1]['date'], rows[0]['date'] + datetime.timedelta(days=1))
    body, px, py = frame(W, H, L, R, T, B, d0, d1, 0, top, step, 'issues')
    head, _ = legend(L, 10, [('Counted by scripts', COUNTED)] + ([('Counted plus estimated reader issues, 95% range', ESTIMATED)] if sv else []), W - L - R)
    line = ' '.join('%.1f,%.1f' % (px(r['date']), py(r['issues'])) for r in rows)
    body += head
    body.append("<polygon points='%.1f,%.1f %s %.1f,%.1f' fill='%s' fill-opacity='0.2'/>" % (px(d0), py(0), line, px(rows[-1]['date']), py(0), COUNTED))
    body.append("<polyline points='%s' fill='none' stroke='%s' stroke-width='2' stroke-linejoin='round'/>" % (line, COUNTED))
    for r in rows:
        body.append("<circle cx='%.1f' cy='%.1f' r='7' fill='%s' fill-opacity='0'><title>%s: %s issues in %s functions</title></circle>"
                    % (px(r['date']), py(r['issues']), COUNTED, r['date'], '{:,}'.format(r['issues']), '{:,}'.format(r['functions'])))
    e = rows[-1]
    body.append("<circle cx='%.1f' cy='%.1f' r='4' fill='%s'/>" % (px(e['date']), py(e['issues']), COUNTED))
    body.append("<text x='%.1f' y='%.1f' fill='%s' text-anchor='end' font-weight='600'>%s counted</text>"
                % (px(e['date']) - 10, max(py(r['issues']) for r in rows if px(e['date']) - px(r['date']) < 140) + 20, TEXT, '{:,}'.format(e['issues'])))
    for r in sv:
        x, lo, mid, hi = px(r['date']), *(py(r['issues'] + r[k]) for k in ('reader_low', 'reader_issues', 'reader_high'))
        body.append("<path d='M%.1f %.1f V%.1f M%.1f %.1f h12 M%.1f %.1f h12' stroke='%s' stroke-width='2' fill='none'/>" % (x, lo, hi, x - 6, lo, x - 6, hi, ESTIMATED))
        body.append("<path d='M%.1f %.1f l6 6 l-6 6 l-6 -6 Z' fill='%s'><title>%s: about %s, of which %s estimated (%s-%s)</title></path>" % (
            (x, mid - 6, ESTIMATED, r['date']) + tuple('{:,}'.format(round(v, -3)) for v in (
                r['issues'] + r['reader_issues'], r['reader_issues'], r['reader_low'], r['reader_high']))))
        if r is sv[-1]:
            body.append("<text x='%.1f' y='%.1f' fill='%s' text-anchor='end' font-weight='600'>about %s in all (estimate)</text>"
                        % (x - 14, mid + 4, TEXT, '{:,}'.format(round(r['issues'] + r['reader_issues'], -3))))
    return svg(W, H, body, 'Structural issues over time')


def chart_names(rows):
    """Names of the project's own code by category, stacked: chosen at the bottom, weak, generated on top."""
    W, H, L, R, T, B = 820, 300, 70, 130, 44, 34
    top = max(sum(r[k] for k, _, _ in NAMED) for r in rows) * 1.05
    step = nice_step(top); top = step * math.ceil(top / step)
    d0, d1 = rows[0]['date'], rows[-1]['date']
    body, px, py = frame(W, H, L, R, T, B, d0, d1, 0, top, step, 'names')
    head, _ = legend(L, 10, [(l, c) for _, l, c in NAMED], W - L - R)
    body += head
    low = [0] * len(rows)
    for k, label, col in NAMED:
        high = [a + r[k] for a, r in zip(low, rows)]
        up = ['%.1f,%.1f' % (px(r['date']), py(v)) for r, v in zip(rows, high)]
        down = ['%.1f,%.1f' % (px(r['date']), py(v) - (2 if v else 0)) for r, v in zip(rows, low)]      # a gap of 2 px between the areas
        body.append("<polygon points='%s' fill='%s' fill-opacity='0.75'/>" % (' '.join(up + down[::-1]), col))
        share = 100.0 * rows[-1][k] / sum(rows[-1][c] for c, _, _ in NAMED)
        body.append("<text x='%d' y='%.1f' fill='%s' font-weight='600'>%s %.0f%%</text>" % (W - R + 10, (py(low[-1]) + py(high[-1])) / 2 + 4, TEXT, label, share))
        low = high
    for a, r in enumerate(rows):                               # hover: the whole height around each day
        x0 = (px(rows[a - 1]['date']) + px(r['date'])) / 2 if a else px(r['date'])
        x1 = (px(rows[a + 1]['date']) + px(r['date'])) / 2 if a + 1 < len(rows) else px(r['date'])
        body.append("<rect x='%.1f' y='%d' width='%.1f' height='%d' fill-opacity='0'><title>%s: %s</title></rect>" % (
            x0, T, x1 - x0, H - T - B, r['date'], ', '.join('%s %s' % ('{:,}'.format(r[k]), k) for k, _, _ in NAMED)))
    return svg(W, H, body, 'Names over time: chosen, weak, generated')


def chart_changes(rows):
    """Issues added (up) and resolved (down) per row of the table; per week once the table spans more than 70 days."""
    W, H, L, R, T, B = 820, 270, 70, 40, 44, 34
    week = (rows[-1]['date'] - rows[0]['date']).days > 70
    per = {}
    for r in rows[1:]:
        d = r['date'] - datetime.timedelta(days=r['date'].weekday() if week else 0)
        c = per.setdefault(d, collections.Counter())
        for k, _, _ in CHANGES: c[k] += r[k]
    up = max(c['added_new'] + c['added_existing'] for c in per.values()); down = max(c['resolved'] for c in per.values())
    step = nice_step((up + down) or 1); hi = step * math.ceil(up * 1.1 / step); lo = -step * math.ceil(down * 1.1 / step)
    d0, d1 = min(rows[0]['date'], *per), rows[-1]['date']
    body, px, py = frame(W, H, L, R, T, B, d0, d1, lo, hi, step, 'per %s' % ('week' if week else 'day with commits'))
    head, _ = legend(L, 10, [(l, c) for _, l, c in CHANGES], W - L - R)
    body += head
    bw = min(20, max(3, (W - L - R) / max((d1 - d0).days, 1) * (7 if week else 1) - 4))
    most = max(per, key=lambda d: (per[d]['added_new'] + per[d]['added_existing'], d))
    for d, c in sorted(per.items()):
        base = 0
        for k, l, col in CHANGES:
            v = c[k]
            if not v: continue
            a, b = (0, -v) if k == 'resolved' else (base, base + v)
            y0, y1 = sorted((py(a), py(b)))
            if k == 'added_existing' and base and y1 - y0 > 4: y1 -= 2                  # a gap between the two parts of one bar
            body.append("<rect x='%.1f' y='%.1f' width='%.1f' height='%.1f' fill='%s'><title>%s: %s %s</title></rect>"
                        % (px(d) - bw / 2, y0, bw, max(y1 - y0, 0.5), col, d, '{:,}'.format(v), l.lower()))
            if k != 'resolved': base += v
        if c['resolved'] and c['resolved'] == down:
            body.append("<text x='%.1f' y='%.1f' fill='%s' font-size='11' font-weight='600'>-%s</text>"
                        % (px(d) + bw / 2 + 4, py(-down) - 2, TEXT, '{:,}'.format(down)))
        if d == most:
            body.append("<text x='%.1f' y='%.1f' fill='%s' text-anchor='middle' font-size='11' font-weight='600'>+%s</text>"
                        % (px(d), py(base) - 6, TEXT, '{:,}'.format(base)))
    return svg(W, H, body, 'Structural issues added and resolved')


# ---- markdown sections ---------------------------------------------------

def table(head, rows, right_from=1):
    al = ['---'] * right_from + ['---:'] * (len(head) - right_from)
    return '\n'.join('| ' + ' | '.join(map(str, r)) + ' |' for r in [head, al] + rows)


def sec_summary(reg, regn):
    g, gn = reg['game'], regn['game']
    gt = sum(g.values()); gi = integ(g)
    a, an = collections.Counter(), collections.Counter()
    for c in reg.values(): a.update(c)
    for c in regn.values(): an.update(c)
    at = sum(a.values())
    return table(['', 'Bytes', 'Share', 'Functions'], [
        ['**Game code integrated**', '%s KB of %s KB' % (kb(gi), kb(gt)), '**%s**' % pct(gi, gt),
         '{:,} of {:,}'.format(integ(gn), sum(gn.values()))],
        ['Game code near or better', '%s KB' % kb(gi + g['near']), pct(gi + g['near'], gt), '{:,}'.format(integ(gn) + gn['near'])],
        ['Whole executable integrated', '%s KB of %s KB' % (kb(integ(a)), kb(at)), pct(integ(a), at),
         '{:,} of {:,}'.format(integ(an), sum(an.values()))],
    ]) + ('\n\n"Integrated" counts functions merged into the source tree plus %s KB of exact matches waiting to be merged. '
          '"Near" means the rebuilt bytes differ only slightly from the original.' % kb(a['match']))


def sec_regions(reg, regn, img):
    rows = []
    for k, name, span in REGIONS:
        c, n = reg[k], regn[k]; t = sum(c.values())
        rows.append(['%s (%s)' % (name, span), '{:,}'.format(sum(n.values())), kb(t), pct(integ(c), t), pct(integ(c) + c['near'], t)]
                    + [kb(c[s]) for s, _, _ in STATUS[1:]])
    return ('![Function bytes by region and status](%s/progress_regions.svg)\n\n' % img
            + table(['Region', 'Functions', 'KB', 'Integrated', 'Near or better'] + ['%s KB' % l for _, l, _ in STATUS[1:]], rows))


def sec_map(img):
    return ('![Map of the binary](%s/progress_map.svg)\n\n'
            'Every function of `.text` in address order, as wide as its code and coloured as in the tables above '
            '(green integrated, blue near, purple draft, orange rough, grey not started or set aside).' % img)


def sec_trend(pts, total, img):
    return ('![Integrated game code bytes over time](%s/progress_trend.svg)\n\n'
            'Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; '
            'the first point is code with no dated source file). Latest: %s KB (%s); this file is rebuilt by `work/burn/mk.py` '
            'and can trail the headline numbers above.' % (img, kb(pts[-1][1]), pct(pts[-1][1], total)))


def sec_todo(fns):
    c, n, big = collections.Counter(), collections.Counter(), collections.Counter()
    for va, name, s, st, r in fns:
        if r == 'game' and st not in ('covered',):
            c[st] += s; n[st] += 1
            if s >= 1024: big[st] += 1
    left = sum(c.values())
    hint = {'match': 'exact match found; only needs merging', 'near': 'a few bytes off; usually the cheapest wins',
            'draft': 'compiles, larger differences', 'rough': 'first pass, structure only',
            'scaffold': 'no attempt yet', 'skip': 'set aside (hard or blocked)'}
    rows = [[LABEL[s], hint[s], '{:,}'.format(n[s]), '{:,}'.format(big[s]), kb(c[s]), pct(c[s], left)]
            for s, _, _ in STATUS[1:] if n[s]]
    return ('Game code that is not integrated yet, by status (%s KB in all):\n\n' % kb(left)
            + table(['Status', 'Meaning', 'Functions', 'of them >= 1 KB', 'KB', 'Share of remaining'], rows, right_from=2))


def bucket(s):
    for i, (a, b, _) in enumerate(BUCKETS):
        if a <= s < b: return i


def sec_sizes(fns):
    c = collections.defaultdict(collections.Counter); n = collections.defaultdict(collections.Counter)
    for va, name, s, st, r in fns:
        if r == 'game': c[bucket(s)][st] += s; n[bucket(s)][st] += 1
    used = [(k, l) for k, l, _ in STATUS if any(n[i][k] for i in n)]
    rows = []
    for i, (_, _, lab) in enumerate(BUCKETS):
        t = sum(c[i].values())
        rows.append([lab, '{:,}'.format(sum(n[i].values())), kb(t), pct(integ(c[i]), t)]
                    + ['{:,} / {}'.format(n[i][k], kb(c[i][k])) if n[i][k] else '' for k, _ in used])
    return ('Cells are functions / KB.\n\n'
            + table(['Size', 'Functions', 'KB', 'Integrated %'] + [l for _, l in used], rows))


def sec_classes(fns, cls, N=25):
    c = collections.defaultdict(collections.Counter); n = collections.Counter()
    att = 0
    for va, name, s, st, r in fns:
        k = cls.get(va)
        if k: c[k][st] += s; n[k] += 1; att += s
    tot = sum(s for _, _, s, _, _ in fns)
    rem = lambda k: sum(c[k].values()) - integ(c[k])
    top = sorted((k for k in c if rem(k)), key=lambda k: (-rem(k), k))[:N]
    rows = [['`%s`' % k, '{:,}'.format(n[k]), kb(sum(c[k].values())), pct(integ(c[k]), sum(c[k].values())), kb(rem(k)),
             kb(c[k]['near']), kb(c[k]['draft']), kb(c[k]['rough'] + c[k]['scaffold'] + c[k]['skip'])] for k in top]
    return ('Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the '
            'Windows symbols; they cover %s of all function bytes, so this is a partial view.\n\n' % pct(att, tot)
            + table(['Class', 'Functions', 'KB', 'Integrated', 'Remaining KB', 'Near KB', 'Draft KB', 'Rough or not started KB'], rows))


def about(v): return '{:,}'.format(round(v, -3))


def sec_stages(reg, struct, names):
    g = reg['game']; a = collections.Counter()
    for c in reg.values(): a.update(c)
    if struct:
        e = struct[-1]
        how = 'scripts find no issue in the own code of %s of functions (%s of bytes), and in %s when their types count too' % (
            pct(e['ok1_functions'], e['functions']), pct(e['ok1_bytes'], e['bytes']), pct(e['ok2_functions'], e['functions']))
    else:
        how = 'not measured'
    mean = 'not measured'
    if names:
        n = names['all'][-1]
        mean = '%s of names are chosen rather than generated or weak; whether they are right is not measured' % share_chosen(n)
    return ('"Decompiled" can mean three things; [docs/decompilation-levels.md](docs/decompilation-levels.md) (a draft) defines them.\n\n'
            + table(['Stage', 'What it means', 'Progress', 'State'], [
                ['**Matching**', 'the source compiles to the original bytes',
                 '%s of game code, %s of the executable (bytes)' % (pct(integ(g), sum(g.values())), pct(integ(a), sum(a.values()))), 'being finished'],
                ['**Structural**', 'it is built like a C++ program: shared types, real classes, no tricks for the compiler', how,
                 'rules, tools and a first survey exist; systematic repair has not started'],
                ['**Semantic**', 'names and comments say what things mean', mean,
                 'names are counted; giving the rest good names has not started systematically']], right_from=4))


def share_chosen(r): return '%.0f%%' % (100.0 * r['chosen'] / ((r['generated'] + r['weak'] + r['chosen']) or 1))


KINDS = [('function', 'Functions'), ('type', 'Types'), ('member', 'Members'), ('slot', 'Virtual methods'), ('parameter', 'Parameters'),
         ('local', 'Locals'), ('global', 'Globals')]


def sec_names(names, original, img):
    """Names over time (work/names_history.tsv) and original names (work/name_evidence_history.tsv); each part only when its data exists."""
    n = '{:,}'.format
    o = []
    if names:
        rows = names['all']; e, first = rows[-1], rows[0]
        line = lambda label, r: [label] + [n(r[k]) for k in ('generated', 'weak', 'chosen')] + [share_chosen(r)]
        rest = {k: e[k] - sum(names[q][-1][k] for q, _ in KINDS) for k in ('generated', 'weak', 'chosen')}
        o += ['![Names over time](%s/semantic_names.svg)' % img,
              'A name is *generated* when a tool, an address or a counter made it (`FUN_00412345`, `iVar3`, `field_0x34`), *weak* when it says little '
              '(`p`, `tmp`), and *chosen* otherwise. **Chosen does not mean right.** On %s, %s of the names were chosen.' % (first['date'], share_chosen(first)),
              table(['Names in our own code', 'Generated', 'Weak', 'Chosen', 'Share chosen'],
                    [line(label, names[k][-1]) for k, label in KINDS] + [line('Other', rest), line('**All**', e)], right_from=1),
              'A type or function that many files declare counts once. How it is counted: [docs/semantic-names.md](docs/semantic-names.md).']
    if original:
        r = original
        row = lambda label, k: [label, n(r[k]), pct(r[k], r['available'])]
        o += ['**Original names.** For %s of the %s functions in the executable (%s) a name the developers used is available: at least 90%% likely by '
              'measured evidence such as the Mac versions of the game, library code, or a few kinds of case judged by hand. That is not certainty.'
              % (n(r['available']), n(r['functions']), pct(r['available'], r['functions'])),
              table(['Functions with an original name available', 'Functions', 'Share'],
                    [row('Our source uses it', 'used'), row('Our source has another name', 'other'), row('Our source has a generated name', 'generated'),
                     row('Our source has a weak name', 'weak')] + [row('Only passes a call on, made by a tool, gets no name', 'forwarding')] * bool(r['forwarding']) + [row('Not integrated yet', 'missing')], right_from=1),
              'For another %s functions there is only an estimate; they are not in the table. No evidence is not proof of a wrong name. '
              'How the evidence is weighed: [docs/name-evidence.md](docs/name-evidence.md).' % n(r['estimated'])]
        if r['recheck']:
            o.append('%s names chosen or confirmed earlier should be looked at again: the evidence or the source has changed since.' % n(r['recheck']))
    return '\n\n'.join(['### Names'] + o) if o else ''


def sec_structure(struct, img):
    """Structural issues over time, from work/struct_history.tsv; '' while there is no table."""
    if not struct: return ''
    e, first = struct[-1], struct[0]
    rate = lambda r: '{:,.0f}'.format(1000 * r['issues'] / r['functions'])
    new, old, gone = (sum(r[k] for r in struct[1:]) for k in ('added_new', 'added_existing', 'resolved'))
    sv = [r for r in struct if r['reader_issues'] != ''][-1:]
    o = ['### Structural issues', '![Structural issues over time](%s/structure_issues.svg)' % img,
         'An issue is a place that breaks one of the [structural rules](docs/structural-rules.md).',
         '- **Counted by scripts: {:,}** in {:,} functions (third-party code left out), {} per 1,000 functions; on {} it was {}. '
         'The total grows because newly matched functions bring their issues with them.'.format(
             e['issues'], e['functions'], rate(e), first['date'], rate(first))]
    if sv:
        s = sv[0]
        o[-1] += ('\n- **Seen only by a reader: about %s** (95%% range %s to %s). This is an estimate from a random 10%% of the functions, read by a language '
                  'model on %s and corrected by an audit. It overlaps a little with the scripts\' count.' % (
                      about(s['reader_issues']), about(s['reader_low']), about(s['reader_high']), s['date']))
    o[-1] += ('\n- **Nothing found is not proof:** such a function may still have problems. New rules raise the count without the code getting worse; '
              'the script counts of all dates are then computed again.')
    o += ['![Structural issues added and resolved](%s/structure_changes.svg)' % img,
          'Since {}: {:,} issues came with new functions, {:,} appeared in existing ones and {:,} were resolved (net changes from one day with commits to the next, '
          '`work/struct_history.tsv`). How it is measured: [docs/structural-review.md](docs/structural-review.md).'.format(first['date'], new, old, gone)]
    return '\n\n'.join(o)


# ---- main ----------------------------------------------------------------

def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--out', default=OUT)
    out = os.path.abspath(ap.parse_args().out)
    fns = load_fns(); pts, total = load_daily()
    reg = collections.defaultdict(collections.Counter); regn = collections.defaultdict(collections.Counter)
    for va, name, s, st, r in fns: reg[r][st] += s; regn[r][st] += 1
    os.makedirs(IMG, exist_ok=True)
    cls = class_map(fns)
    for fn, text in (('progress_regions.svg', chart_regions(reg)), ('progress_trend.svg', chart_trend(pts, total)),
                     ('progress_map.svg', chart_map(fns, cls))):
        with open(os.path.join(IMG, fn), 'w', encoding='utf-8', newline='\n') as f: f.write(text)
    struct = []
    try:                                  # an extra: trouble here must not stop the rest
        struct = load_struct()
        if len(struct) > 1:
            charts = (('structure_issues.svg', chart_issues(struct)), ('structure_changes.svg', chart_changes(struct)))
            for fn, text in charts:
                with open(os.path.join(IMG, fn), 'w', encoding='utf-8', newline='\n') as f: f.write(text)
        else:
            struct = []
    except (ValueError, KeyError, TypeError, OSError, IndexError) as e:
        struct = []
        print('WARNING: structural figures left out, work/struct_history.tsv is not usable: %s' % e)
    names = {}
    try:
        names = load_names()
        if names and len(names['all']) > 1:
            with open(os.path.join(IMG, 'semantic_names.svg'), 'w', encoding='utf-8', newline='\n') as f: f.write(chart_names(names['all']))
            sec_names(names, None, '')
        else:
            names = {}
    except (ValueError, KeyError, TypeError, OSError, IndexError, ZeroDivisionError) as e:
        names = {}
        print('WARNING: figures about names left out, work/names_history.tsv is not usable: %s' % e)
    original = None
    try:
        original = load_original()
    except (ValueError, KeyError, TypeError, OSError) as e:
        print('WARNING: figures about original names left out, work/name_evidence_history.tsv is not usable: %s' % e)
    img = os.path.relpath(IMG, os.path.dirname(out)).replace(os.sep, '/')
    parts = {'summary': sec_summary(reg, regn), 'regions': sec_regions(reg, regn, img), 'trend': sec_trend(pts, total, img),
             'todo': sec_todo(fns), 'sizes': sec_sizes(fns), 'classes': sec_classes(fns, cls), 'map': sec_map(img),
             'stages': sec_stages(reg, struct, names), 'structure': sec_structure(struct, img), 'names': sec_names(names, original, img),
             'updated': '<sub>Last updated %s (newest date in the progress data).</sub>' % pts[-1][0].isoformat()}
    with open(TPL, encoding='utf-8') as f: md = f.read()
    for k, v in parts.items(): md = md.replace('<!-- progress:%s -->' % k, v)
    with open(out, 'w', encoding='utf-8', newline='\n') as f: f.write(md)
    g = reg['game']; gt = sum(g.values())
    print('wrote', out, '| game integrated %d %s, near-or-better %s' % (integ(g), pct(integ(g), gt), pct(integ(g) + g['near'], gt)))


if __name__ == '__main__':
    main()
