#include<bits/stdc++.h>
using namespace std;
int a[1001][1001];
long long ans,n,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int s=m;
    for(int i=1;i<=n;i++)
        cin>>a[i][1]>>a[i][2];
    if(n==1){
    for(int i=1;i<=s;i++){
            if(i%2==1){
                if(m-a[1][1]>=0){
                    m-=a[1][1];
                    ans++;
                }
                else{
                    cout<<ans;
                    return 0;
                }
            }
            else{
                 if(m-a[1][2]>=0){
                    m-=a[1][2];
                    ans++;
                }
                else{
                    cout<<ans;
                    return 0;
                }
            }
    }
    cout<<ans;
    return 0;
    }
    if(n==2){
        int b[1000]={0};
        b[1]=min(a[1][1],a[2][1]);
        b[2]=min((a[1][1]+a[1][2]),(a[2][1]+a[2][2]));
        if(b[1]>=m){
            cout<<1;
            return 0;
        }
        if(b[2]>=m){
            cout<<2;
            return 0;
        }
        ans=2;
        for(int i=3;i<=m;i++){
            b[i]=b[i-1]+b[i-2]-b[i-3];
            if(b[i]<=m)
                ans++;
            else{
            cout<<ans;
            return 0;
            }
        }
    }
    if(n>=3){
        int c=1;
            for(int i=1;i<=n;i++)
            if(a[i][1]!=a[i][2])
            c=0;
        if(c==1){
            int min1=1000000;
            for(int i=1;i<=n;i++){
                if(a[i][1]<=min1)
                    min1=a[i][1];
            }
            ans=m/min1;
            cout<<ans;
            return 0;
        }
        if(c==0){
            long min1=1000000000,min2=1000000000;
            for(int i=1;i<=n;i++){
                if(a[i][1]+a[i][2]<=min1){
                    min1=a[i][1]+a[i][2];
                    if(a[i][1]+a[i][2]==min1)
                      if(a[i][1]<=min2)
                      min2=a[i][1];
                    else
                    min2=a[i][1];
                }
            }
            ans=2*(m/min1)+((m-(m/min1)*min1)>=min2);
            cout<<ans;
            return 0;
        }
    }
return 0;
}
