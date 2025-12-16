#include<bits/stdc++.h>
using namespace std;
long long x[100010];
long long y[100010];
struct data{
    long long x;
    long long y;
    long long s;
}a[100010];
bool cmp(data d ,data e){
    return d.s<e.s;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    cin>>n;
    long long m;
    cin>>m;
    int f=1;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i].x=x[i];
        a[i].y=y[i];
        a[i].s=x[i]+y[i];
        if(x[i]!=y[i]){
            f=0;
        }
    }
    if(n==1){
        if(x[1]+y[1]>m){
            cout<<1;
            return 0;
        }
        for(int i=1;;i++){
            if(i%2==0)m-=y[1];
            else m-=x[1];
            if(m==0){
                cout<<i;
                return 0;
            }
            if(m<0){
                cout<<i-1;
                return 0;
            }
        }
    }
    sort(a+1,a+n+1,cmp);
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    long long sum=0,cnt=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        cnt=i;
        if(sum==m){
            cnt=i;
            break;
        }
        else if(sum>m){
            cnt=i-1;
            sum-=x[i];
            break;
        }
    }
    if(sum<m){
        long long mm=m-sum;
        sum=0;

        for(int i=1;i<=n;i++){
            sum+=y[i];
            if(sum<=m)cnt++;
            else break;
        }
    }
    long long ans=m/a[1].s;
    ans=ans*2;
    long long k=m%a[1].s;
    //cout<<ans<<endl;
    if(k==0){
        cout<<max(ans,cnt);
        return 0;
    }
    sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum==k){
            ans+=i;
            break;
        }
        else if(sum>k){
            ans+=i-1;
            break;
        }
    }
    cout<<max(ans,cnt);
    return 0;
    //6 2 5 3 7 8 4
}
