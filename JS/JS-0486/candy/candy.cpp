#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int n;
ll m;
int x[N],y[N];
ll num[N];
double pval[N];
bool flag[N];
void solve1(){
    double minn=1e9,id=-1;
    for(int i=1;i<=n;i++){
        double val=(x[i]+y[i])*1.0/2;
        if(val<minn){
            minn=val;
            id=i;
        }
    }
    ll ans=floor(m/minn);
    m=m-ans*minn;
    for(int i=1;i<=n;i++){
        if(m>x[i]){
            m-=x[i];
            ans++;
        }
    }
    cout<<ans<<endl;
    return ;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>m;
    bool FLAG=true;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]<y[i]) FLAG=false;
    }
    if(FLAG) {
        solve1();
        return 0;
    }
    priority_queue<pair<double,int>,vector<pair<double,int>>,greater<pair<double,int>>> q;
    for(int i=1;i<=n;i++){
        if(x[i]>=y[i]){
            double val=(x[i]+y[i])*1.0/2.0;
            q.push({val,i});
            num[i]=0;
            flag[i]=0;
        }
        else{
            double val=x[i];
            q.push({val,i});
            num[i]=-1;
            flag[i]=1;
        }
    }
    ll ans=0;
    while(!q.empty()){
        if(m==0) break;
        bool f=true;
        pair<double,int> t=q.top();
        q.pop();
        double val=t.first;
        int id=t.second;
        if(!flag[id]){
            if(m>=2*val) {
                ll tp=floor(m/val);
                ans+=tp;
                m=m-tp*val;
            }
            else f=false;
        }
        else{
            int numx=(num[id]+2)/2+1,numy=(num[id]+2)/2;
            double nnval=(x[id]*(numx+1)+y[id]*(numy+1))*(1.0)/(num[id]+4);
            int numm=num[id];
            int op=2;
            if(num[id]<0) {
                numm=0;
                op=1;
            }
            if(m+pval[id]*numm>=val*(num[id]+2)) {
                m=m+pval[id]*numm-val*(num[id]+2);
                num[id]+=2;
                pval[id]=val;
                ans+=op;
                q.push({nnval,id});
            }
            else f=false;
        }
        if(!f) break;
    }
    if(m==0) cout<<ans<<endl;
    else{
        for(int i=1;i<=n;i++){
            if(m<=0) break;
            if(num[i]<=0) num[i]=0;
            if(num[i]%2==0) {
                if(m>x[i]){
                    m-=x[i];
                    ans++;
                    num[i]++;
                }
            }
            if(num[i]%2==1){
                if(m>y[i]){
                    m-=y[i];
                    ans++;
                    num[i]++;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
