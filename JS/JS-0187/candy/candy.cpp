#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+4;
struct stu{
    ll fir,sec,sum;
}a[N];
int n,cnt,ans,k;
ll m,b[N],sumn,minsum=2147483647,flag;
bool cmp(stu x,stu y){
    return x.fir<y.fir;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].fir>>a[i].sec;
        a[i].sum=a[i].fir+a[i].sec;
        if(a[i].sum<minsum||(a[i].sum==minsum&&a[i].fir<flag)){
            minsum=a[i].sum;
            flag=max(a[i].fir,a[i].sec);
        }
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].fir<=minsum/2){
            ans++;
            sumn+=a[i].fir;
            k=a[i].fir;
        }else if(a[i].fir<=flag){
            b[++cnt]=a[i].fir;
        }else break;
    }
    ans--,sumn-=k,b[++cnt]=k;
    k=0;
    sort(b+1,b+cnt+1);
    m-=sumn;
    flag=m/minsum*2;
    ans+=flag;m%=minsum;
    //cout<<ans<<" "<<m;
    while(m>=0&&k<=cnt){
        k++;
        m-=b[k];
    }
    //cout<<"\n"<<k<<"\n";
    if(k>0) ans+=k-1;
    cout<<ans;
    return 0;
}
