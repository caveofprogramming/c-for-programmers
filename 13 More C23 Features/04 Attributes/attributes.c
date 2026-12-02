// C23 

/*
[[deprecated]] | Marks something as deprecated (compiler can warn on use) |
[[fallthrough]] | Explicitly marks a switch case fall-through as intentional |
[[maybe_unused]] | Suppresses “unused” warnings for a variable, function, or parameter |
[[nodiscard]] | Warns if a function’s return value is ignored |
[[noreturn]] | Indicates a function never returns (like exit or abort) |
[[unsequenced]] | Function has no side effects and is independent of state (C23) |
[[reproducible]] | Similar to unsequenced but can depend on state (C23) |
*/

[[nodiscard]] int something() {
    return 1;
}

[[deprecated]] int something_else() {
    return 1;
}

int main()
{
    something();
    something_else();
}
