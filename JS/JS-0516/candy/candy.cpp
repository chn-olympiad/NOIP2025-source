#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;long long ans=0,maxn=0;
long long b[N];    int n;long long m;
int s[N];
struct node{
    long long x,y,sum;
}a[N];
bool cmp(node x,node y){
    return x.sum<y.sum;
}
bool cmp1(node x,node y){
    return x.x<y.x;
}
void dfs(int k){
    if(k>m){
        maxn=max(maxn,ans-1);
        return ;
    }
    for(int i=1;i<=n;i++){
        if(s[i]==1){
            k+=a[i].x;
            ans++;
            s[i]=2;
            dfs(k);
            k-=a[i].x;
            ans--;
            s[i]=1;
        }
        else {
            k+=a[i].y;
            ans++;
            s[i]=1;
            dfs(k);
            k-=a[i].y;
            ans--;
            s[i]=2;
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    if(n>10){
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    while(m!=0){
        for(int i=1;i<=n;i++){
            if(m<a[i].sum)break;
            else{
                ans+=2*(m/a[i].sum);
                m%=a[i].sum;
            }
        }
        sort(a+1,a+n+1,cmp1);
        for(int i=1;i<=n;i++){
            if(a[i].x==a[i].y){
                while(m-a[i].x>=0){
                m-=a[i].x;
                ans++;
            }
                cout<<ans;
                return 0;
            }
            else{
               if(m-a[i].x>=0){
                m-=a[i].x;
                ans++;
            }
            else{
                cout<<ans;
                return 0;
            }
            }
        }
    }
}
    else{
        for(int i=1;i<=n;i++){
            cin>>a[i].x>>a[i].y;
            a[i].sum=a[i].x+a[i].y;
        }
        for(int i=1;i<=n;i++)s[i]=1;
        dfs(0);
        cout<<maxn;
    }
}
