#include<bits/stdc++.h>
using namespace std;
namespace FileIO{
    void Test(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen("test.out","w",stdout);
    }
    void File(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
}
const int MAXN=1e5+5;
int n,x[MAXN],y[MAXN];
long long m,ans;
void Work(){
    cin>>n>>m;
    int minc=2e9;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minc=min(minc,x[i]+y[i]);
    }
    ans+=m/minc*2;
    m%=minc;
    sort(x+1,x+n+1);
    int i=1;
    for(;i<=n;){
        if(m>=x[i]){
            m-=x[i];
            ans++;
            i++;
        }
        else{
            if(i==n) break;
            if(x[i]+x[i+1]<=minc){
                m+=(minc-x[i]-x[i+1]);
                i+=2;
            }
            else{
                i=n+1;
                break;
            }
        }
    }
    while(i<=n&&m>=x[i]){
        m-=x[i];
        i++;
    }
    cout<<ans<<'\n';
    // printf("%lld\n",ans);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    // FileIO::Test("candy/candy7");
    FileIO::File("candy");
    int t=1;
    while(t--){
        Work();
    }
    return 0;
}
/*
1 1000000000000000000
1 1
*/