#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+9;

int n;
long long m,s[maxn];
int mino=(1<<31)-1;
bool cmp(long long x,long long y){
    return x<y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%d%d",&x,&y);
        mino=min(mino,x+y);
        s[i]=x;
    }
    sort(s+1,s+1+n,cmp);
    for(int i=2;i<=n;i++){
        s[i]+=s[i-1];
    }
    int ans=0,anss;
    for(int i=0;i<=n;i++){
        long long mm=m;
        mm-=s[i];
        anss=i+mm/mino*2;
        ans=max(ans,anss);
    }
    cout<<ans;
    return 0;
}
