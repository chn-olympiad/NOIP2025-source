#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+7;
const int mod=998244353;
typedef array<int,3> a3;
int pls(int a,int b){ return a+b>=mod?a+b-mod:a+b; }
int sub(int a,int b){ return a>=b?a-b:a-b+mod; }
int mul(int a,int b){ return 1ll*a*b%mod; }
int n,m,tag[maxn],b[maxn],tot;
pair<int,int>a[maxn],c[maxn*2];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    int mi=3e9,gmi=3e9,pos=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        mi=min(mi,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    int ans=0,rans=0;
    if(m<mi){
        for(int i=1;i<=n;i++){
            if(m>=a[i].first) m-=a[i].first, ans++;
        }
        cout<<ans;
        return 0;
    }
    // random_shuffle(a+1,a+n+1);
    ans=(m/mi-1)*2; m%=mi; m+=mi;
    rans=ans;
    // cerr<<ans<<' '<<m<<'\n';
    priority_queue<a3>q;
    for(int i=1;i<=n;i++){
        auto ppp=q; int lllm=m,llla=ans;
        while(!q.empty()&&m<a[i].first){
                a3 now=q.top();
                m+=now[0];
                ans--;
                q.pop();
                if(now[1]) q.push({now[1],now[2],0});
        }
        int z=ans,zz=ans,lm=m,la=ans;
        if(m>=a[i].first) z=ans+1;
        auto p=q;
        while(!q.empty()&&m<a[i].first+a[i].second){                
                a3 now=q.top();
                m+=now[0];
                ans--;
                q.pop();
                if(now[1]) q.push({now[1],now[2],0});
        }
        if(m>=a[i].first+a[i].second) zz=ans+2;
        int zzz=ans,llm=m,lla=ans;
        auto pp=q;
        while(!q.empty()&&m<a[i].first+a[i].second+a[i].first){                
                a3 now=q.top();
                m+=now[0];
                ans--;
                q.pop();
                if(now[1]) q.push({now[1],now[2],0});
        }
        if(m>=a[i].first+a[i].second+a[i].first) zzz=ans+3;
        if(z>=zz&&z>=zzz){
            q=p; m=lm; ans=la;
            if(m>=a[i].first) q.push({a[i].first,0,0}),ans+=1,m-=a[i].first;
            else q=ppp,m=lllm,ans=llla;
        }else if(zz>z&&zz>=zzz){
            q=pp; m=llm; ans=lla;
            if(m>=a[i].first+a[i].second) q.push({a[i].second,a[i].first,0}),ans+=2,m-=a[i].first+a[i].second;
        }else{
            if(m>=a[i].first+a[i].second+a[i].first) q.push({a[i].first,a[i].second,a[i].first}),ans+=3,m-=a[i].first+a[i].second+a[i].first;
        }
        // cerr<<ans<<'\n';
        rans=max(rans,ans);
    }
    cout<<rans;
    return 0;
}