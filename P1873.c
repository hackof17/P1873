#include <stdio.h>
#define N 1000000
int data[N];
int main()
{
    int n, m, highest=0;
    scanf("%d %d", &n, &m);
    for (int i=0; i<n; i++) {
        scanf("%d", data+i);
        if (data[i]>highest) highest=data[i];
    }
    int low=0, high=highest;
    while (low<high) {
        int mid=(low+high)/2;
        long long pieces=0;
        for (int i=0; i<n; i++) {
            if (data[i]>mid) pieces+=data[i]-mid;
        }
        if (pieces>=m) low=mid+1;
        else high=mid;
    }
    printf("%d\n", low-1);
    return 0;
}