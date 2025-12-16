#include<iostream>
#include<algorithm>
using namespace std;

const int maxn=5000+10,mod=998244353;
int tc,T,n,m,ai[maxn];

struct candy{
    double w; int ori,no,cost;
    bool operator>(const candy other)const{
        if(w!=other.w)return w>other.w;
        if(ori!=other.ori)return ori>other.ori;
        return no<other.no;
    }
} cur[maxn];

int main(){
freopen("sale.in", "r", stdin);
freopen("sale.out", "w", stdout);
    cin>>tc>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>ai[i];
        if(16<=tc&&tc<=18){
            int ans=1;
            for(int i=1;i<=n;i++)ans=ans*2%mod;
            if(tc==17){
                int mn=2e9,secmin=2e9;
                for(int i=1;i<=n;i++){
                    if(ai[i]<=mn)secmin=mn,mn=ai[i];
                    else if(ai[i]<=secmin)secmin=ai[i];
                }
                if(secmin/2<mn&&mn<secmin)ans=(ans+mod-1)%mod;
            }
            cout<<ans<<endl;
            continue;
        }
        if(tc<=5){
            int cnt=0;
            for(int mask=0;mask<(1<<n);mask++){
                for(int i=1;i<=n;i++){
                    cur[i]={double(ai[i])/double(((mask>>(i-1))&1)+1),ai[i],i,((mask>>(i-1))&1)+1};
                }
                sort(cur+1,cur+n+1,greater<candy>());
                int pos1=0,pos2=0,j=m;
                for(int i=1;i<=n;i++){
                    if(cur[i].cost<=j){
                        j-=cur[i].cost;
                        if(pos1)pos2=i;
                    }else if(!pos1)pos1=i;
                }
                if(!pos1){
                    cnt++;
                    continue;
                }
                if(!j&&!pos2){
                    cnt++;
                    continue;
                }
                bool flag=false;
                for(int i=1;i<pos1;i++)if(cur[i].ori+cur[pos2].ori<cur[pos1].ori)flag=true;
                cnt+=!flag;
            }
            cout<<cnt<<endl;
        }
        
    }
}