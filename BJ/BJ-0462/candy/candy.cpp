#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=1e18;
struct le{
    long long a,b,sum;
}c[100100];
bool cmp(le x,le y){
    if(x.a!=y.a)return x.a<y.a;
    else return x.b<y.b;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].a>>c[i].b;
        c[i].sum=c[i].a+c[i].b;
        mn=min(c[i].sum,mn);
    }
    sort(c+1,c+n+1,cmp);
    int cnt=0;
    long long ans=0,tot=0;
    ans+=((m/mn)*2ll);
    tot=ans;
    m-=(m/mn)*mn;
    for(cnt=1;cnt<=n;cnt++){
        if(m>=c[cnt].a)ans++,m-=c[cnt].a;
        else{
            while(m<c[cnt].a)m+=mn,ans-=2;
            ans++,m-=c[cnt].a;
        }
        tot=max(tot,ans);
        if(tot>ans+20)break;
    }
    cout<<tot;
    return 0;
}
