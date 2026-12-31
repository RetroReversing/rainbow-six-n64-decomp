/* Calls the callback stored in the slab object's first word. */ void invokeSlabCallback(void (**arg0)(void)) {
    (*arg0)();
}
