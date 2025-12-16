#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+5;
const unsigned long long MAXS=18446744073709551615;
int n,m,c,t;
int a[N],sum[N];
int L[N],R[N],maxq[N];
struct iint{
    int wher,val;
};
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    sum[0]=0;
    sum[n+1]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
 //   cout<<"oK"<<endl;
    for(int j=1;j<=m;j++){
        cin>>L[j]>>R[j];
        for(int i=1;i<=n;i++){
            maxq[i]=-1e9;
 //           cout<<maxq[i];
        }
        for(int i=L[j];i<=R[j];i++){
            int pos=1,l=0,r=0;
            iint q[N];
            q[0].val=-1e9,q[0].wher=-1e9;
            while(pos<=n){
                int ad=(pos+i-1<n?sum[pos+i-1]:sum[n])-sum[pos-1];
//                cout<<ad<<" "<<pos<<endl;
                while(l<=r&&q[r].val<=ad) r--;
                q[++r].val=ad;
                q[r].wher=pos;
                while(q[l].wher<pos-i+1&&l<=r) ++l;
//                cout<<maxq[pos]<<l<<q[l].val<<endl;
                maxq[pos]=max(maxq[pos],q[l].val);
//                cout<<maxq[pos]<<endl;
                pos++;
            }
        }
 //       cout<<"oK"<<endl;
        int ans=0;
        for(int i=1;i<=n;i++){
            ans=ans^((unsigned long long)(i*maxq[i]+(LONG_MAX))%(LONG_MAX))%(LONG_MAX);
        }
        cout<<ans<<endl;
    }
//    fclose(stdin);
//    fclose(stdout);
    return 0;
}




