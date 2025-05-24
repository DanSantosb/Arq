#include <stdio.h>
typedef unsigned long long ll;
int main(){
    int n,i;
    ll fat=1;
    scanf("%d",&n);
    for ( i = 1; i<=n; i++) {
        fat *=i;
    }
    printf("%llu\n",fat);
    return 0;
}