int main() {
    int T;
    scanf("%d", &T);

    int x1[T], y1[T], r1[T], x2[T], y2[T], r2[T];
    
    for(int i = 0; i < T; i++) {
        scanf("%d %d %d %d %d %d", &x1[i], &y1[i], &r1[i], &x2[i], &y2[i], &r2[i]);
    }

    for(int i = 0; i < T; i++) {
        int dx = x2[i] - x1[i];
        int dy = y2[i] - y1[i];
        int distanceSquared = dx * dx + dy * dy;

        int r1PlusR2Squared = (r1[i] + r2[i]) * (r1[i] + r2[i]);
        int r1MinusR2Squared = (r1[i] - r2[i]) * (r1[i] - r2[i]);

        if(distanceSquared == 0 && r1[i] == r2[i]) {
            printf("-1\n");
        } else if(distanceSquared > r1PlusR2Squared || distanceSquared < r1MinusR2Squared) {
            printf("0\n");
        } else if(distanceSquared == r1PlusR2Squared || distanceSquared == r1MinusR2Squared) {
            printf("1\n");
        } else {
            printf("2\n");
        }
    }

	return 0;
}