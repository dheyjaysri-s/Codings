#include <stdio.h>

#define MAX 100

typedef struct {
    int x;
    int y;
} Point;

int max(int a, int b) {
    return (a > b) ? a : b;
}

int maxPoints(Point points[], int n) {
    if (n <= 2)
        return n;

    int result = 0;

    for (int i = 0; i < n; i++) {
        int slopeCount[MAX] = {0};
        int samePoint = 0, vertical = 0, localMax = 0;

        for (int j = i + 1; j < n; j++) {

            if (points[i].x == points[j].x && points[i].y == points[j].y) {
                samePoint++;
            }
            else if (points[i].x == points[j].x) {
                vertical++;
            }
            else {
                float slope = (float)(points[j].y - points[i].y) /
                              (points[j].x - points[i].x);

                int count = 0;
                for (int k = i + 1; k <= j; k++) {
                    if (k == j) {
                        slopeCount[j]++;
                        count = slopeCount[j];
                    }
                }
                localMax = max(localMax, count);
            }
        }

        localMax = max(localMax, vertical);
        result = max(result, localMax + samePoint + 1);
    }

    return result;
}

int main() {
    int n;
    printf("Enter number of points: ");
    scanf("%d", &n);

    Point points[MAX];

    for (int i = 0; i < n; i++) {
        printf("Enter x y for point %d: ", i + 1);
        scanf("%d %d", &points[i].x, &points[i].y);
    }

    printf("Maximum points on a line: %d\n", maxPoints(points, n));

    return 0;
}