#include<bits/stdc++.h>
using namespace std;
struct Ac{
    long long x,y;
}a[100005];
long long b[100005];
int n;
long long m;
long long ans=0;
long long pre[100005];
bool cmp(Ac x,Ac y){
    return x.x<y.x;
}
long long js(long long mon,int i){
    long long sum=0;
    int k=1;
    while(mon>=b[k]&&k<=n){
        mon-=b[k];
        sum++;
        k++;
    }
    return sum;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    long long mnsum=a[1].x+a[1].y;
    int num=1;
    pre[1]=a[1].x;
    b[1]=a[1].y;
    for(int i=2;i<=n;i++){
        b[i]=a[i].y;
        if(a[i].x+a[i].y<=mnsum){
            if((mnsum==a[i].x+a[i].y&&a[i].y<a[num].y)||mnsum>a[i].x+a[i].y){
                mnsum=a[i].x+a[i].y;
                num=i;
            }
        }
        pre[i]=pre[i-1]+a[i].x;
    }
    for(int i=1;i<=n;i++){
        if(m<pre[i]) break;
        for(int j=i;j>=1;j--){
            if(b[j]<b[j-1]) swap(b[j-1],b[j]);
            else break;
        }
        if(i>=num){
            if(m>=pre[i]+a[num].y){
                int f=0;
                if((m-pre[i]-a[num].y)%mnsum>=a[num].x){
                    f=1;
                }
                ans=max(ans,(m-pre[i]-a[num].y)/mnsum*2+1+1LL*i+f);
            }else{
                ans=max(ans,js(m-pre[i],i)+1LL*i);
            }
        }else{
            ans=max(ans,(m-pre[i])/mnsum*2+1LL*i);
        }
    }
    ans=max(ans,m/mnsum*2);
    cout<<ans;
    return 0;
}
