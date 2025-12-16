#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,tot=0,cnt=0;
struct node{
    ll vf,vs,vt;
}a[N];
struct s{
    ll vf;
}b[N];
bool cmp(node i,node j){
    return i.vt<j.vt;
}
bool cmp1(s i,s j){
    return i.vf<j.vf;
}
bool flag=true;
void solve(){
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(m<a[i].vf)break;
        cnt+=m/a[i].vf;
        m=m%a[i].vf;
    }
    cout<<cnt<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].vf>>a[i].vs;
        if(a[i].vf!=a[i].vs)flag=false;
        a[i].vt=a[i].vf+a[i].vs;
        b[i].vf=a[i].vf;
    }
    if(flag){
        solve();
        return 0;
    }
    sort(a+1,a+1+n,cmp);
    sort(b+1,b+1+n,cmp1);
    for(int i=1,j=1;i<=n&&j<=n;){
        if(m<b[i].vf&&m<a[j].vt)break;
        if(b[i].vf*2<a[j].vt&&b[i].vf<=m){
            cnt++;
            m-=b[i].vf;
            i++;
        }
        else {
            if(m>=a[j].vt){
                if((m+b[i-1].vf)/a[j].vt*2>m/a[j].vt*2+1){
                    m+=b[i-1].vf;
                    cnt--;
                    i--;
                }
                cnt+=m/a[j].vt*2;
                m=m%a[j].vt;
                j++;
            }
            else if(b[i].vf<=m){
                cnt++;
                m-=b[i].vf;
                i++;
            }
        }
    }
    cout<<cnt<<endl;
    return 0;
}
