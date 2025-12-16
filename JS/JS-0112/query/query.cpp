#include<bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked()
#define pc putchar
int re(){
    int x=0,f=1;
    char c=gc;
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=gc;
    }
    while(c>='0'&&c<='9'){
        x=c-'0'+(x<<3)+(x<<1);
        c=gc;
    }
    return x*f;
}
typedef unsigned long long ull;
typedef long long ll;
void wr(ull x){
    if(x>9)wr(x/10);
    pc(x%10+'0');
}
#define N 50010
#define M 200010
int n,m,q,a[N],L,R;
int lowbit(int x){
    return x&-x;
}
void build(){
    for(int i=1;i<=n;i=i<<1)
        for(int j=i*2;j<=n;j+=i*2)a[j]+=a[j-i];
}
ll query(int x){
    ll ans=0;
    while(x){
        ans+=a[x];
        x-=lowbit(x);
    }
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie();
    cout.tie();
    n=re();
    for(int i=1;i<=n;i++)a[i]=re();
    build();
    q=re();
    while(q--){
        L=re();
        R=re();
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll t=LLONG_MIN;
            for(int j=max(0,i-R);j<i;j++){
                for(int k=max(j+L,i);k<=j+R&&k<=n;k++){
                    t=max(t,query(k)-query(j));
                }
            }
            ans^=ull(i)*t;
        }
        wr(ans);
        pc('\n');
    }
    return 0;
}
