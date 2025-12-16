#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,m;
int a[N];
long long ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    scanf("%d",&m);
    while(m--){
        int x,y;
        cin>>x>>y;
        ans=rand();
        printf("%d\n",ans);
    }
    return 0;
}
