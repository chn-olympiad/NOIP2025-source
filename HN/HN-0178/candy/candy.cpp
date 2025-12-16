#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+100;
int n,z,g;
ll m,ans;
struct qwe{
    ll y,e;
    int f;
}a[N];
bool cmp(qwe q,qwe w){
    if(q.y==w.y)return q.e<w.e;
    else return q.y<w.y;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    a[0].e=LONG_MAX;
    for(int i=1;i<=n;i++){
        cin>>a[i].y>>a[i].e;
        a[i].f=i;
        a[i].e=a[i].y+a[i].e;
        if(a[i].e<=a[z].e){
            if(a[i].e==a[z].e){
                if(a[i].y<a[z].y)z=i;
            }else{
                z=i;
            }
        }
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].f==z){
            g=i;
            break;
        }
    }
    for(int i=1;i<=n;i++){
        if(m%a[g].e==0){
            ans=ans+2*(m/a[g].e);
            ll k=0;
            for(int j=i;j<=n;j++){
                k+=a[j].y;
                if(k>a[g].e){
                    if(j-i+1-1>2){
                        ans+=j-i+1-1-2;
                    }
                    break;
                }
            }
            break;
        }
        if(a[i].f==z){
            ans=ans+2*(m/a[i].e);
            if(m/a[i].e>0){
                    ll k=0;
                for(int j=i;j<=n;j++){
                k+=a[j].y;
                if(k>a[g].e){
                    if(j-i+1-1>2){
                        ans+=j-i+1-1-2;
                        k=a[j].y;
                    }else{
                        break;
                    }
                }
            }
            }
            m%=a[i].e;
            for(int j=i;j<=n;j++){
                if(a[j].y<=m){
                    m-=a[j].y;
                    ans++;
                }else{
                    break;
                }
            }
            break;
        }
        if(m-a[i].y>=0){
            ans++;
            m-=a[i].y;
        }else{
            break;
        }
    }
    cout<<ans;
    return 0;
}
