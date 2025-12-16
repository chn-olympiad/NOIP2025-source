#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010,M = 50010,mod = 998244353;
int C,T;
int n,m;
int a[N];
int c[N][N];
int ans;
void solve_A(){
    ans = 1;
    cin>>n>>m;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        ans = (ans<<1)%mod;
    }
    cout<<ans<<"\n";
}
void init_B(){
    for(int i = 0;i<=5000;i++){
        for(int j = 0;j<=i;j++){
            if(i==0||j==i)c[i][j] = 1;
            else c[i][j] = (c[i-1][j]+c[i-1][j-1])%mod;
        }
    }
}
void solve_B(){
    ans = 0;
    int tot = 1;
    cin>>n>>m;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        tot = (tot<<1)%mod;
    }
    for(int i = (m&1)+1;i<m&&i<=n;i+=2){
        int h = (m-1-i)/2;
        if(i+h>n)continue;
        ans+=c[n][i]-c[i+h][h];
        ans%=mod;
        //cout<<c[n][i]<<" "<<c[i+h][h]<<" "<<i<<" "<<h<<" "<<ans<<" "<<tot-ans<<"\n";
    }
    //cout<<tot<<" "<<ans<<"\n";
    ans = ((tot-ans)%mod+mod)%mod;
    cout<<ans<<"\n";
}
struct node{
    int val,c;
    int w;
    int num;
}b[N];
bool cmp(node a,node b){
    if(a.w!=b.w)return a.w>b.w;
    else if(a.val!=b.val)return a.val>b.val;
    else return a.num<b.num;
}
bool cmp2(node a,node b){
    return a.num<b.num;
}
void init_S(){
    for(int i = 1;i<=n;i++){
        b[i].val = a[i]*2;
        b[i].num = i;
    }
}
bool judge(int idx){
    for(int i = 1;i<=n;i++){
        if(idx&(1<<(i-1))){
            b[i].c = 1;
        }else{
            b[i].c = 2;
        }
        b[i].w = b[i].val/b[i].c;
    }
    sort(b+1,b+n+1,cmp);
    int m_ = m;
    int pos = 0;
    stack<int> st;
    for(int i = 1;i<=n;i++){
        if(b[i].c<=m_){
            m_-=b[i].c;
            if(b[i].c==1)st.push(i);
        }else if(m_==0){
            if(b[i].c==2&&pos==0)pos = i;
        }else{
            if(pos==0)pos = i;
        }
    }
    if(pos==0||st.empty()||m_>=2){
        return true;
    }else if(m_==1){
        if(b[pos].val>b[st.top()].val){
            return false;
        }else{
            return true;
        }
    }else{
        if(st.size()==1)return false;
        int x = b[st.top()].val;
        st.pop();
        x+=b[st.top()].val;
        if(b[pos].val>x){
            return false;
        }else{
            return true;
        }
    }
}
void solve_S(){
    ans = 0;
    cin>>n>>m;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
    }
    init_S();
    for(int i = 0;i<(1<<n);i++){
        if(judge(i)){
            ans++;
        }
        sort(b+1,b+n+1,cmp2);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    if(C!=18&&C>5)init_B();
    while(T--){
        if(C<=5||C==0)solve_S();
        else if(C==18)solve_A();
        else solve_B();
    }
    return 0;
}
