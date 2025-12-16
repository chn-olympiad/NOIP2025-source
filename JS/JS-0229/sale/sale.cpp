#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
const int N=5003;
struct node{
    double xjb;
    int wz;
    double z;
}a[N];
int h[N];
int n,m;
bool cmp(node a,node b){
    if(a.xjb==b.xjb) return a.z<b.z;
    else return a.xjb>b.xjb;
}
bool cmp2(node a,node b){
    return a.wz<b.wz;
}
ll ans=0;
void work(int dep){
    if(dep>n){
        int q=m;
        double ww=0;
        // sort(a+1,a+n+1,cmp2);
        // for(int i=1;i<=n;i++){
        //     cout<<a[i].wz<<' ';
        // }
        // cout<<endl;
        // sort(a+1,a+n+1,cmp2);
        // for(int i=1;i<=n;i++){
        //     cout<<a[i].xjb<<' ';
        // }
        // cout<<endl;
        for(int i=1;i<=n;i++){
            // cout<<q;
            if(q-h[i]-1>=0){
                ww+=a[i].xjb;
                q=q-h[i]-1;
                // cout<<"!";
            }
        }
        // cout<<endl;
        for(int i=1;i<=n;i++){
            if(h[i]==1){
                a[i].xjb/=2;
                a[i].z=2;
            }
            else a[i].z=1;
        }
        sort(a+1,a+n+1,cmp);
        // for(int i=1;i<=n;i++){
        //     cout<<a[i].xjb<<' ';
        // }
        // cout<<endl;
        q=m;
        double sum=0;
        for(int i=1;i<=n;i++){
            if(q-a[i].z>=0){
                sum+=a[i].xjb*a[i].z;
                q=q-a[i].z;
                // cout<<"!";
            }
        }
        // cout<<sum<<' '<<ww<<endl;
        if(sum>=ww)ans++;
        sort(a+1,a+n+1,cmp2);
        for(int i=1;i<=n;i++){
            a[i].xjb*=a[i].z;
        }
        // cout<<endl<<endl;
        return;
    }
    work(dep+1);
    h[dep]=1;
    work(dep+1);
    h[dep]=0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].xjb;
            h[i]=0;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            a[i].wz=i;
        }
        work(1);
        cout<<ans<<endl;
    }
    return 0;
}