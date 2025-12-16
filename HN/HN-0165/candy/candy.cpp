#include <bits/stdc++.h>
using namespace std;

long long n,m,b[200010],a[200010],ans=0,x,y,z=0,xx;
priority_queue<long long> q;
priority_queue<long long> q1;
pair<long long,long long> c[200010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        q.push(-a[i]);
        c[i].first=a[i]+b[i];
        c[i].second=a[i];
    }
    sort(c+1,c+n+1);
    sort(a+1,a+n+1);
    y=c[1].first;
/*    ans+=(m/y)*2; m%=y;
    while(!q.empty()){
        x=-q.top();
        q.pop();
        if(!q.empty()){
            xx=-q.top();
            q.pop();
            if(x+xx<y){
                m+=y-x-xx;
            }
            else{
                ans+=(m/y)*2;m%=y;
                if(x<=m) ans++,m-=x;
                break;
            }
        }
        else{
            ans+=(m/y)*2;m%=y;
            if(x<=m) ans++,m-=x;
            break;
        }
    }*/
    while(!q.empty()){
        x=-q.top();
        q.pop();
        if(x*2<=y&&m>=x){
            ans++;
            m-=x;
            z=x;
        }
    }
    ans+=(m/y)*2; m%=y;
/*    for(int i=1;i<=n;i+=2){
        if(i+1<=n){
            if(a[i]+a[i+1]<y){
                m
            }
        }
    }*/
    if(2*c[1].second<c[1].first&&m>=c[1].first-c[1].second) ans++;
    else{
        if(z+m>=y&&z!=0){
            ans+=1;
        }
    }
    printf("%lld",ans);
    return 0;

}

