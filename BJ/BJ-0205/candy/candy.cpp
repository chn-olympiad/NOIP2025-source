#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 1e5+5;
struct op{
    int a1,a2,id;
    int ap;
}a[maxn];
int n,m,idp,ans,pd,mina = 1e9+5,minb = 1e9+5,ida1;
bool kun = 0;
bool cmp(op x,op y){
    if(x.a1 != y.a1)return x.a1 <y.a1;
    return x.ap < y.ap;
}
int pq = 1e10+2;
signed main(){
    freopen("candy6.in","r",stdin);
    freopen("candy6.out","w",stdout);
    cin>>n>>m;
    for(int i = 1 ; i <= n ; i++){
        cin>>a[i].a1>>a[i].a2;
        a[i].ap = (a[i].a1+a[i].a2);
        a[i].id = i;
        if(pq > a[i].ap){
            pq = a[i].ap;
            idp = i;
        }
    }
    sort(a+1,a+1+n,cmp);
    for(int i = 1 ; i <= n ; i++){
        if(a[i].a1*2 <= pq){
            if(m < a[i].a1){
                cout<<ans;
                return 0;
            }
            else{
                m -= a[i].a1;
                ans++;
                if(i != idp)mina = min(mina,a[i].a2);
                if(a[i].id == idp)kun = 1;
                pd = i;
            }
        }
        else break;
    }
    //cout<<ans<<endl;
    minb = min(mina,a[pd+1].a1);
    ans += ((m / pq)*2);
    m %= pq;
    if(kun == 1){
        if(m >= minb || m >= a[idp].a2){
            if(m >= minb + a[idp].a2)ans+=2;
            else ans++;
        }
    }
    else{
        if(m >= minb || m >= a[idp].a1){
            if(m >= minb + a[idp].a1)ans+=2;
            else ans++;
        }
    }
    cout<<ans;
    return 0;
}
/*if(kun == 1){
        if(m < a[idp].a2){
            if(m >= a[pd+1].a1){
                ans++;
            }
            cout<<ans;
            return 0;
        }
        else{
            m -= a[idp].a2;
            ans++;
        }
    }*/
/*ans += (m / pq)*2;
    m %= pq;
    if(m > a[idp].a1 || m > a[pd+1].a1)ans++;
    cout<<ans;*/
