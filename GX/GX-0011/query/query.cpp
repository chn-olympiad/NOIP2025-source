#include<bits/stdc++.h>
using namespace std;//I want to play arknights
unsigned long long n,m,cnt,lj,rj,t,q,l,r,sum,ans,bns,now,cns,mls,lst;//I have Togawa sakiko
long long a[50010],k[500010];
int main(){//but I don't have the new silverash
    freopen("query.in","r",stdin);//OK silverash is my husband
    freopen("query.out","w",stdout);//by the way,please don't use wis'adel anymore!you'll become stupid.
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>lj>>rj;
        memset(k,0,sizeof(k));
        for(int l=1;l<=n-lj+1;l++){
            now=0;
            r=l+lj-1;
            for(int j=l;j<=r;j++){
                k[l]+=a[j];
            }
            while(r<min(n,l+rj-1)){
                r++;
                now+=a[r];
                if(k[l]+now>k[l]){
                    k[l]=k[l]+now;
                    now=0;
                }
            }
            if(l==n-lj+1){
                for(int j=l+1;j<=r;j++){
                    k[j]=k[j-1];
                }
            }
        }
        ans=1*k[1];
        for(int j=2;j<=n;j++){
            bns=j*k[j];
            ans=ans^bns;
        }
        cout<<ans<<'\n';
    }
    return 0;
}


