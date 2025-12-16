#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y[100005],z[100005],best,a,b;
long long m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]),z[i]=x[i]+y[i];
    best = 1;
    for(int i=1;i<=n;i++){
        if(z[i]<z[best]||(z[i]==z[best]&&x[i]<z[best]))best = i;
    }
    a = x[best],b = y[best];
    if(a<b){
        sort(x+1,x+n+1);
        int k=1;
        x[n+1] = b;
        while(m>0&&k<=n){
            if(x[k]+x[k+1]>=a+b)break;
            m-=x[k++];
            ans++;
        }
        if(m<0)ans++;
        else if(x[k]>a){
            int t = m / (a + b);
                ans += 2 * t;
                m -= (a + b)*t;
                if(m>=x[k]){
                    m-=x[k];
                    ans++;
                }
        }else{
            int t = m / (a + b);
                ans += 2 * t;
                m -= (a + b)*t;
                if(m>=x[k]){
                    m-=x[k];
                    ans++;
                }
        }
    }
    else{
        sort(x+1,x+n+1);
        int k=1;
        x[n+1] = b;
        while(m>0&&k<=n){
            if(x[k]+x[k+1]>=a+b)break;
            m-=x[k++];
            ans++;
        }
        if(m<0)ans++;

        else if(x[k]<a){
            if(m>=x[k]&&m<a+b){
                m-=x[k];
                ans++;
            }else if(m<x[k]);
            else{
                int t = m / (a + b);
                ans += 2 * t;
                m -= (a + b)*t;
                if(m>=x[k]){
                    m-=x[k];
                    ans++;
                }
            }
        }else{
            int t = m / (a + b);
            ans += 2 * t;
            m -= (a + b)*t;
            if(m>=a){
                m-=a;
                ans++;
            }
        }
    }

    printf("%lld\n",ans);
    return 0;
}

