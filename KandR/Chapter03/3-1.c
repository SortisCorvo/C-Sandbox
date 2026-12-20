int binsearch (int x, int v[], int n)
// 在 v[0] 到 v[n - 1] 中查找 x
{
    int low, high, mid;

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;   // 取中间值
        if (x <= v[mid]) high = mid;   // 如果 x 小于中间值，则更新最大值（从前半部分查找）
        else low = mid + 1;   // 否则（x 大于中间值）更新最小值（从后面部分查找）
    }

    // 循环执行完之后（查找完之后）如果最小值等于最大值，并且等于 x 则返回值， 否则返回 -1
    return (low == high && v[low] == x) ? low : -1;
}