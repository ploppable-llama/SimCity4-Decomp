extern float kOne_004F5520;

struct Vec3_004F5520 { float x, y, z;
    Vec3_004F5520 &operator=(const Vec3_004F5520 &s) { x = s.x; y = s.y; z = s.z; return *this; }
    Vec3_004F5520 &operator=(const float *sample) { x = sample[0]; y = sample[1]; z = sample[2]; return *this; }
    Vec3_004F5520 &operator+=(const float *sample) { x = x + sample[0]; y = sample[1] + y; z = sample[2] + z; return *this; }
    Vec3_004F5520 &operator*=(float f) { x = f * x; y = f * y; z = f * z; return *this; } };
struct RunningAverage_004F5520 {
    Vec3_004F5520 mean, sum;
    int count;
    void Add(const float *sample);
};
#pragma code_seg(".text$004F5520")
void RunningAverage_004F5520::Add(const float *sample)
{
    if (count == 0)
        sum = sample;
    else
        sum += sample;
    ++count;
    float divisor = static_cast<float>(count);
    mean = sum;
    mean *= kOne_004F5520 / divisor;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
