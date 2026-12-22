int maxProfit(int* prices, int pricesSize) {
    int i = 0, max = 0, current = 0, low = INT32_MAX;

    while (i < pricesSize) {
        if (prices[i] < low)
            low = prices[i];

        current = prices[i++] - low;
        if (current > max)
            max = current;
    }

    return max;
}
