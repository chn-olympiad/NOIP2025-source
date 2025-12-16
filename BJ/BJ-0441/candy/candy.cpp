#include <bits/stdc++.h>
using namespace std;
struct node{
    long long x,y,sum;
}a[100005];
long long n,m,ans=0;
bool my_cmp(node x,node y){
    if(x.sum!=y.sum) return x.sum<y.sum;
    else return x.x<y.x;
}
long long t[100005];
bool true_cmp(node x,node y){
    if(x.x==y.x){
        return x.y<y.y;
    }else return x.x<y.x;
}
void dfs(int x,int money){
    if(money>m) return ;
    if(x>=n+1){
        long long pans=0;
        for(int i=1;i<=n;i++){
            pans+=t[i];
        }
        ans=max(ans,pans);
        return ;
    }
    for(int i=0;;i++){
        int pmoney=(i/2)*a[x].sum;
        if(i%2==1) pmoney+=a[x].x;
        if(money+pmoney>m) break;
        else{
            t[x]=i;
            dfs(x+1,money+pmoney);
            t[x]=0;
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
       cin>>a[i].x>>a[i].y;
       a[i].sum=a[i].x+a[i].y;
    }
    if(n<=10){
        dfs(1,0);
        cout<<ans;
        return 0;
    }
    sort(a+1,a+n+1,my_cmp);
    //int ans=0;
    while(m>=a[1].sum){
        m-=a[1].sum;
        ans+=2;
    }
    for(;m>0;){
        sort(a+1,a+n+1,true_cmp);
        if(m<a[1].x){
            break;
        }
        m-=a[1].x;
        swap(a[1].x,a[1].y);
        ans++;
    }
    cout<<ans;
}