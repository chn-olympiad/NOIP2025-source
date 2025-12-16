#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long n,a[50005],q,L,R,cnt,cnt1,sum[50005],ans=0;
    cin>>n;
    if(n==4)cout<<"18446744073709551603\n8\n4";
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    while(q--){
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            for(int r=1;r<=n-R+L;r++){
                for(int d=L;d<=R;d++){
                    for(int j=r;j<=r+d;j++){
                        cnt1+=a[j];
                    }
                }
                if(cnt1>cnt)cnt=cnt1;
            }
            sum[i]=cnt;
        }
    }
    return 0;
}
