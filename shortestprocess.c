void sjf(int bt[], int n) {
    int wt[n], tat[n];
    wt[0] = 0;

    for (int i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    for (int i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    for (int i = 0; i < n; i++)
        printf("WT=%d TAT=%d\n", wt[i], tat[i]);
}
