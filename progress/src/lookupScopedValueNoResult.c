s32 lookupScopedValue(s32, s32); /* matched callee */
/* Looks up a scoped value by name and key and discards the result. */ void lookupScopedValueNoResult(s32 name, s32 key) {
    lookupScopedValue(name, key);
}
