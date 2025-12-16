#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
    return x*f;
}
const int N=1e5+5;
int x[N],y[N];
priority_queue<int,vector<int>,greater<int> > q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n=read(),m=read(),ans=0,minn=m+1;
    for(int i=1;i<=n;i++) {
        x[i]=read(),y[i]=read();
        minn=min(minn,x[i]+y[i]);
        q.push(x[i]);
    }
    int cnt=(m/minn),anss=0;
    anss=ans=cnt*2,m=m%minn;
    while(!q.empty()) {
        int h=q.top();q.pop();
        if(m>=h) {
            m-=h,ans++;
        }
        else if(minn>h) {m+=minn-h,ans--;}
        anss=max(ans,anss);
    }
    printf("%lld",anss);
    return 0;
}