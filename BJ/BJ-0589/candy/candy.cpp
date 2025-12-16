#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,t,sum,ans,cnt,k;
long long x[N],y[N];
long long mn=1e18;
vector<long long>q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mn=min(mn,x[i]+y[i]);
        q.push_back(x[i]);
    }
    sort(q.begin(),q.end());
    sum=ans=m/mn*2;
    k=m/mn;
    m=m%mn;
    for(int i=0;i<q.size();i++){
        //cout<<q[i]<<endl;
        if(m<q[i]){
            t=min(k,(q[i]-m+mn-1)/mn);
            sum-=2*t;
            m+=t*mn;
            k-=t;
            //cout<<t<<endl;
        }
        ans=max(ans,sum);
        if(m<q[i])continue;
        m-=q[i];
        sum++;
        //cout<<m<<" "<<q[i]<<" "<<sum<<endl;
        ans=max(ans,sum);
    }
    cout<<ans<<endl;
    //!noip@Nov29,2025:dream
    return 0;
}
