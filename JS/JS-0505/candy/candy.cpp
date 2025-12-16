#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a1[100007],a2[100007],sum[100007];
long long ans;
bool book=1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    sum[0]=1e18;
    cin>>n>>m;
    long long x;
    for(int i=1;i<=n;i++){
        cin>>a1[i]>>a2[i];
        if(a1[i]!=a2[i]){
            book=0;
        }
        sum[i]=a1[i]+a2[i];
        if(sum[i]<sum[i-1]){
            x=a1[i];
        }
    }
     if(n==1){
        int x=0;
        while(1){
            if(x%2==0){
                if(m>=a1[1]){
                    m-=a1[1];
                    x++;
                    ans++;
                }else{
                    cout<<ans;
                    return 0;
                }
            }else{
                if(m>=a2[1]){
                    m-=a2[1];
                    x++;
                    ans++;
                }else{
                    cout<<ans;
                    return 0;
                }
            }
        }

    }else if(book==1){
        sort(a1+1,a1+n+1);
        for(int i=1;i<=n;i++){
            if(m>=a1[i]){
                ans+=m/a1[i];
                m%=a1[i];
            }
        }
        cout<<ans;
        return 0;
    }
    sort(sum+1,sum+n+1);
    sort(a1+1,a1+n+1);
    for(int i=1;i<=n;i++){
        if(a1[i]<sum[1]){
            ans++;
            m-=a1[i];
        }else{
            break;
        }
    }
    ans+=m/sum[1]*2;
    if(m>=x) ans++;
    cout<<ans;
    return 0;
}
