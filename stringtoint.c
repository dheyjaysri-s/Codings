int myAtoi(char *s) {
    int i = 0, sign = 1, res = 0;

    if (s[i] == '-') { sign = -1; i++; }

    while (s[i]) {
        if (s[i] < '0' || s[i] > '9') break;
        res = res * 10 + (s[i] - '0');
        i++;
    }
    return sign * res;
}
