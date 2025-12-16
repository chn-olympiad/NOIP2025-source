#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int MAXN=1e5+100;
struct T{
    int first;
    int second;
}ca[MAXN];
struct node{
    int sum;
    int id;
    int fi_or_addi;//1->fi,2->addi
};
node fi[MAXN],addi[MAXN],c[2*MAXN+10];
int ans,n,m;
bool rule(node x,node y){
    return x.sum<y.sum;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    // cin.tie();
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>ca[i].first>>ca[i].second;
        fi[i]={ca[i].first,i,1};
        addi[i]={ca[i].first+ca[i].second,i,2};
    }
    sort(fi,fi+n,rule);
    sort(addi,addi+n,rule);
    int q=0,p=0,l=0;
    for(;;l++){
        if(q<n&&p<n){
            if(fi[q].sum*2<addi[p].sum){
                c[l]=fi[q];
                q++;
            } else {
                c[l]=addi[p];
                p++;
            }
        } else if(q<n&&p>=n){
            c[l]=fi[q];
            q++;
        } else if(q>=n&&p<n){
            c[l]=addi[p];
            p++;
        } else {
            break;
        }
    }
    for(int i=0;i<l;i++){
        if(m-c[i].sum<0) break;
        if(c[i].fi_or_addi==1){
            ans++;
            m-=c[i].sum;
        } else if(c[i].fi_or_addi==2){
            int k=m/c[i].sum;
            ans+=k*2;
            m-=k*c[i].sum;
        }
    }
    // for(int i=0;i<l;i++){
    //     cout<<c[i].id<<' '<<c[i].sum<<' '<<c[i].fi_or_addi<<"\n";
    // }
    cout<<ans<<"\n";
    return 0;
}