#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 i128;
typedef pair<ll,ll> pll;
const int N=1e5+7;
const ll LINF=1e18+7;
int n;
ll m,a[N],b[N],mia=-1,idxa,mib=-1,idxb;
bool tag[N];
set<pll> st;

inline ll get1(){
    return st.begin()->first;
}
inline ll get2(){
    auto p=*st.begin();
    st.erase(st.begin());
    ll ret=p.first+st.begin()->first;
    st.insert(p);
    return ret;
}
inline void pop1(){
    int i=st.begin()->second;
    st.erase(st.begin());
    tag[i]^=1;
    if(tag[i]) st.insert({b[i],i});
    else st.insert({a[i],i});
}

i128 check(ll cnt){
    i128 ans;
    ll mi,rem;
    if(cnt&1) ans=(i128)(mi=mia)*(cnt/2)+a[idxa],rem=a[idxa];
    else ans=(i128)(mi=mib)*(cnt/2),rem=b[idxb];
    st.clear();
    for(int i=1;i<=n;i++){
        st.insert({a[i],i});
        tag[i]=false;
    }
    while(true){
        ll res=get2();
        if(res<mi){
            ans=ans-mi+res;
            pop1();pop1();
        }
        else break;
    }
    ll res=get1();
    if(res<rem) ans=ans-rem+res;
    return ans;
}

ll binary_ans(){
    ll l=0,r=LINF;
    while(l<r){
        //cerr<<l<<' '<<r<<endl;//
        ll mid=(l+r)>>1;
        i128 res=check(mid);
        //cerr<<mid<<' ';write(res);cerr<<endl;//
        if(res<=m) l=mid+1;
        else r=mid;
    }
    return l-1;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",a+i,b+i);
        if(mia==-1||a[i]+b[i]<mia||(a[i]+b[i]==mia&&a[i]<a[idxa])) mia=a[i]+b[i],idxa=i;
        if(mib==-1||a[i]+b[i]<mib||(a[i]+b[i]==mib&&b[i]<b[idxb])) mib=a[i]+b[i],idxb=i;
    }
    printf("%lld",binary_ans());
    return 0;
}