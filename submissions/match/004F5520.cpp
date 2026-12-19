extern float kOne;

struct Vec3 { float x, y, z;
    Vec3 &operator=(const Vec3 &s) { x = s.x; y = s.y; z = s.z; return *this; }
    Vec3 &operator=(const float *sample) { x = sample[0]; y = sample[1]; z = sample[2]; return *this; }
    Vec3 &operator+=(const float *sample) { x = x + sample[0]; y = sample[1] + y; z = sample[2] + z; return *this; }
    Vec3 &operator*=(float f) { x = f * x; y = f * y; z = f * z; return *this; } };
struct RunningAverage {
    Vec3 mean, sum;
    int count;
    void Add(const float *sample);
};
#pragma code_seg(".text$004F5520")
void RunningAverage::Add(const float *sample)
{
    if (count == 0)
        sum = sample;
    else
        sum += sample;
    ++count;
    float divisor = static_cast<float>(count);
    mean = sum;
    mean *= kOne / divisor;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
