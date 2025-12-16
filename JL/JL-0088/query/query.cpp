#include<bits/stdc++.h>
using namespace std;
int n,a[60000],q,l[2000],r[2000];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",n);
    for(int i = 1;i <= n;i++) scanf("%d",a[i]);
    scanf("%d",n);
    for(int i = 1;i <= n;i++) scanf("%d%d",l[i],r[i]);
    for(int i = 1;i <= n;i++) cout << l[i]*r[i]*3/2 <<endl;
    return 0;
}
