int count_word(const char *s, char d) {
    int count = 0;
    int in_word = 0;

    while (*s != '\0') {
        if (*s != d && in_word == 0) {
            in_word = 1; // Entering a new word
            count++;
        } else if (*s == d) {
            in_word = 0; // Exiting a word / inside delimiters
        }
        s++;
    }

    return count;
}