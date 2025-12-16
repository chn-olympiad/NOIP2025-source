#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
using namespace std;
const int N=5e5+1;
int n,m,x[N],y[N],ans;
pair<double,int>a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i]={x[i],1};
        a[i+n]={1.0*(x[i]+y[i])/2,0};
    }
    sort(a+1,a+1+2*n);
    for(int i=1;i<=2*n;i++){
            //cout<<i<<" "<<a[i].fi<<" "<<m<<" "<<" "<<ans<<endl;
        if(a[i].se==1&&a[i].fi<=m){
            m-=a[i].fi;
            ans++;
        }
        else if(a[i].se==0&&a[i].fi*2<=m){
            ans+=2*(m/(2*a[i].fi));
            cout<<ans;
            return 0;
        }
    }
    cout<<ans;
}
