#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int x[N],y[N],sum=0x3f3f3f,ans;
int a[N],cnt,t;
bool f[N];
priority_queue <pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> Q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum=min(sum,x[i]+y[i]);
    }
    for(int i=1;i<=n;i++){
        if(2*x[i]<=sum){
            a[++cnt]=x[i];
            t+=x[i];
            Q.push(make_pair(y[i],i));
        }
        else Q.push(make_pair(x[i],i));
    }
    sort(a+1,a+cnt+1);
    //for(int i=1;i<=cnt;i++) cout<<a[i]<<" ";
    //cout<<endl<<" "<<sum<<endl;
    if(m==t){
        cout<<cnt;
        return 0;
    }
    if(m<t){
        for(int i=1;i<=cnt;i++){
            if(m-a[i]<=0){
                cout<<i;
                return 0;
            }
        }
    }
    ans+=cnt;
    m-=t;
    ans+=m/sum*2;
    m%=sum;
    //cout<<m<<endl;
    while(Q.size() && m>0){
        int f=Q.top().first,s=Q.top().second;
        Q.pop();
        if(m<f){
            cout<<ans;
            return 0;
        }
        m-=f;
        ans++;
        if(x[s]==f) Q.push(make_pair(y[s],s));
        else Q.push(make_pair(x[s],s));
    }
    cout<<ans<<endl;
    return 0;
}
