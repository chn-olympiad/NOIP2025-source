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
const int N=1e5+5;
int n,m;
int x[N],y[N],a[N]; 
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=rd(),m=rd();
    rep(i,1,n){
        x[i]=rd(),y[i]=rd(),a[i]=i;
    }
    sort(a+1,a+1+n,[](int s,int t){return x[s]+y[s]==x[t]+y[t]?x[s]<x[t]:x[s]+y[s]<x[t]+y[t];});
    int sum=x[a[1]]+y[a[1]],X=x[a[1]];
    sort(a+1,a+1+n,[](int s,int t){return x[s]<x[t];});
    int ans=0,res=0;
    stack<int> st;
    rep(i,1,n){
        if(x[a[i]]<sum){
            // cerr<<x[a[i]]<<" ";
            if(res+x[a[i]]<=m&&(st.empty()||x[a[i]]+st.top()<sum)){
                res+=x[a[i]];
                ans++;
                st.push(x[a[i]]);
            }else break;
        }
    }
    // cerr<<endl;
    // cerr<<sum<<endl;
    ans+=(m-res)/sum*2;
    res+=(m-res)/sum*sum;
    // cerr<<ans<<" "<<res<<endl;
    while(!st.empty()){
        if(res-st.top()+sum<=m){
            res=res-st.top()+sum;
            ans++;
            st.pop();
        }else break;
    }
    cout<<ans<<endl;
    return 0;
}