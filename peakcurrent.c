int maxOverlap(int start[], int end[], int n) {
    int i = 0, j = 0, cur = 0, max = 0;
    qsort(start, n, sizeof(int), cmp);
    qsort(end, n, sizeof(int), cmp);

    while (i < n && j < n) {
        if (start[i] <= end[j]) {
            cur++; i++;
        } else {
            cur--; j++;
        }
        if (cur > max) max = cur;
    }
    return max;
}
