#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define a(a,b) (((a)+(b))%Mod)
#define s(a,b) ((((a)-(b))%Mod+Mod)%Mod)
#define m(a,b) ((a)*(b)%Mod)
#define vi vector<int>
#define pb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define endl '\n'
#define FLG cerr<<"GOOD"<<endl
#define tomin(a,b) (a=min(a,b))
#define tomax(a,b) (a=max(a,b))
#define int long long
int rd(){
    #define gc getchar
    int x=0,ch=gc(),f=1;
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}
const int Mod=998244353;
void solve(){
    cout<<rand()%10+1<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=rd();
    while(t--){
        solve();
    }
    return 0;
}