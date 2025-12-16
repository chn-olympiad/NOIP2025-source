#include<bits/stdc++.h>
using namespace std;
namespace compile{
    auto &IG=ignore;
    void begin(){
        #ifdef DOWN
            IG=freopen("candy7.in","r",stdin);
            IG=freopen("out","w",stdout);
        #else
            IG=freopen("candy.in","r",stdin);
            IG=freopen("candy.out","w",stdout);
        #endif
        ios::sync_with_stdio(0);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return ;
    }
    void end(){
        #ifdef DOWN
            cerr<<"\n程序运行时间:"<<(double)clock()/CLOCKS_PER_SEC<<"秒\n";
        #endif
        return ;
    }
}
#define int long long
const int N=1e5+5,M=1e+5,mod=998244353,inf=LONG_LONG_MAX;  
int n,m,cnt,sum,ans;
int x[N],y,id;
int mn=inf;
void init(){
    cin>>n>>m;
    for(int i=1,_y;i<=n;i++){
        cin>>x[i]>>_y;
        if(mn>x[i]+_y){
            y=_y;
            mn=x[i]+_y;
            id=i;
        }else if(mn==x[i]+_y and y<_y){
            y=_y;
            id=i;
        }
    }
    return ;
}
void work(){
    sum=m/mn;
    sum*=2;
    m%=mn;
    sort(x+1,x+n+1);cnt=1;
    if(cnt==id)cnt++;
    for(int i=sum;i>=0;i--){
        //cerr<<sum<<endl;
        while(cnt<=n and x[cnt]<=m){
            sum++;
            m-=x[cnt];
            cnt++;
            if(cnt==id)cnt++;
        }
        ans=max(ans,sum);
        sum--;
        if(i&1){
            m+=y;
        }else{
            m+=(mn-y);
        }
    }
    cout<<ans<<endl;
    return ;
}
signed main(){
    compile::begin();
    init();
    work();
    compile::end();
    return 0;
}