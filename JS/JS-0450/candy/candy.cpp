#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long a[N],b[N],pre[N];
long long mj[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,ans=INT_MIN,tmp,m1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        pre[i]=a[i]+b[i];
    }
    sort(a+1,a+n+1);
    sort(pre+1,pre+n+1);
    tmp=m/pre[1];
    int bj=1;
    m1=m;
    while(m1>=0&&bj<=n){
        m1-=a[bj];
        bj++;
    }
    bj--;
    mj[0]=bj;
    if(m1<0){
        m1+=a[bj];
        mj[0]--;
        bj--;
    }
    for(int i=1;i<=tmp;i++){
        mj[i]=2+mj[i-1];
        m1-=pre[1];
        while(m1<0&&bj>0){
            m1+=a[bj];
            bj--;
            mj[i]--;
        }
        if(m1<0){
            mj[i]=0;
            break;
        }
    }
    for(int i=0;i<=tmp;i++){
        ans=max(ans,mj[i]);
    }
    cout<<ans<<endl;
    return 0;
}
