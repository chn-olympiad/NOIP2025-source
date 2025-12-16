#include<bits/stdc++.h>
#define reg register
#define int long long
#define mp make_pair
#define pi pair<int,int>
#define il inline
#define db double
using namespace std;
il int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return x*f;
}
const int N=1e5+5;
const int inf=1e18;
int n,m,x[N],y[N],ans;
priority_queue<int,vector<int>,greater<int> >pq;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int mn=inf,pos=0;
    for(reg int i=1;i<=n;i++){
        x[i]=read(),y[i]=read();
        if(x[i]+y[i]<mn){
            mn=x[i]+y[i];
            pos=i;
        }else if(x[i]+y[i]==mn){
            if(x[i]>x[pos])
                pos=i;
        }
    }
    for(reg int i=1;i<=n;i++)
        pq.push(x[i]);
    ans=(m/mn)*2ll;
    int sum=0,cnt=0;
    while(!pq.empty()){
        sum++,cnt+=pq.top();
        pq.pop();
        if(cnt>m)break;
        ans=max(ans,sum+((m-cnt)/mn)*2ll);
    }
    printf("%lld\n",ans);
    return 0;
}
