#include <iostream>
#include <queue>
#include <map>
#include <cstdio>
using namespace std;
#define int long long
const int mod=998244353;
int n,m,a[5001];
struct tri{
    long double val;
    int id;
    bool is; // 1: 除以2 ;0: 不除
    friend bool operator<(const tri x,const tri y){
        return x.val<y.val;
    }
};
int pow2(int x){
    int aans=1;
    for(int i=1;i<=x;i++){
        aans=(aans<<1ll)%mod;
    }
    return aans;
}
int ans;
priority_queue<tri> q;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            q.push({a[i]*1.0,i,0});
            q.push({a[i]*0.5,i,1});
        }
        if(m==2){
            tri p[5];
            typedef pair<int,double> pid;
            map<int,pair<int, double> > v;
            for(int i=1;i<=4;i++){
                p[i]=q.top();q.pop();
                int x=a[p[i].id];
                if(p[i].is==1) v[x].second=p[i].val;
                else v[x].first=p[i].val;                                                                                                                                                                                                                                                                                
            }
            // cout<<v.size()<<endl;
            if(v.size( )==2){
                auto f1=(*v.begin()).second;
                auto f2=(*v.rbegin()).second;
                if(f1.first>f2.second) ans=pow2(n-2);
            }
            cout<<pow2(n)%mod-ans%mod<<endl;
            
        }else{
            ans=pow2(n);
            cout<<ans%mod;
        }
    }
    fclose(stdin);fclose(stdout);
    return 0;
}