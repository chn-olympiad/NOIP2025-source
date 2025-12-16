#include<bits/stdc++.h>
using namespace std;
const int N=3e5+10;
long long n,m,x,y,cnt,ans,fyc;
int st[N];
struct Node{
    double p;
    int x,y;
}s[N],hy[N];
bool CCCP(Node x,Node y){return x.p<y.p;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) st[i]=1;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        //if(i==903) cout<<x<<" "<<y<<"\n\n\n";
        s[++cnt]={x,i,1}; s[++cnt]={y,i,2}; s[++cnt]={double(x+y)/2.0,i,3};
    }
    sort(s+1,s+1+cnt,CCCP);
    for(int i=1;i<=cnt;i++){
        //cout<<s[i].p<<"\n";
        if(s[i].y==3&&m>=s[i].p*2.0){
            //cout<<s[i].x<<" "<<s[i].p<<" "<<3<<" "<<ans<<"\n";
            //cout<<2*(m/int(s[i].p*2.0));
            ans+=2*(m/(long long)(s[i].p*2.0));
            m%=((long long)(s[i].p*2.0));
            //if(hy.p+m>=s[i].p){ans++; st[hy.x]=3-st[hy.x]; m=m+hy.p-(s[i].p*2.0);}
            while(hy[fyc].p+m>=(s[i].p*2.0)){ans++; st[hy[fyc].x]=3-st[hy[fyc].x]; m=m+hy[fyc].p-(s[i].p*2.0); fyc--;}
            //cout<<m<<"\n";
            //cout<<"*****"<<m<<"\n";
            break;
        }
        else if(m>=s[i].p&&s[i].y==st[s[i].x]){
            hy[++fyc]=s[i];
            m-=s[i].p;ans++;st[s[i].x]=3-(st[s[i].x]);
            //cout<<s[i].x<<" "<<s[i].p<<" "<<1<<" "<<ans<<" "<<"\n";
            //cout<<m<<"\n";
        }
    }
    //cout<<m<<"\n";
    for(int i=1;i<=cnt;i++){
        if(st[s[i].x]==s[i].y&&double(m)>=s[i].p) {m-=s[i].p;ans++;st[s[i].x]=3-(st[s[i].x]);}
    }
    cout<<ans;
}
