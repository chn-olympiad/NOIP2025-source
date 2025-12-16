#include<bits/stdc++.h>
using namespace std;

const int N=50010;
inline int rd()
{
    int x=0,f=1;
    char c=getchar();
    while( isdigit(c) ) f=c=='-'?-1:1,c=getchar();
    while( isdigit(c) ) x=x*10+c-'0',c=getchar();
    return x*f;
}
int n,a[N],m;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=rd(); srand(time(0));
    for( int i=1;i<=n;i++ ) a[i]=rd();
    m=rd();
    while( m-- ) printf("%d\n",rand();
    return 0;
}
