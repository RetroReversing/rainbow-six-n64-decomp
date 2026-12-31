extern f32 sqrtf(f32);

/* Returns the square root of a float (wrapper over sqrtf). */ f32 floatSqrt(f32 value) {
    return sqrtf(value);
}
