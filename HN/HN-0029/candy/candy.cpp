#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e5+5;
int n,m,tmp,ans,sum,val;
struct node{
    int x,y;
}a[M];
bool cmp(node x,node y){return x.x+x.y<y.x+y.y;}
bool cmp2(node x,node y){return x.x<y.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    tmp=m/(a[1].x+a[1].y);
    m%=(a[1].x+a[1].y);
    // cout<<a[1].x<<" "<<a[1].y<<"\n";
    sum=a[1].x+a[1].y;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i+=2){
        if(m>=sum)m-=sum,tmp++;
        if(i+1<=n){
            if(m>=a[i].x+a[i+1].x)m-=a[i].x+a[i+1].x,ans+=2;
            else {
                if(a[i].x+a[i+1].x<=sum&&tmp){
                    if(a[i].x<=m)val=max(val,2*tmp+ans+1);
                    tmp--,m+=sum,m-=a[i].x+a[i+1].x,ans+=2;
                }
                else{
                    if(a[i].x<=m)m-=a[i].x,ans++;
                    else {
                        // cout<<a[i].x<<"\n";
                        break;
                    }
                }
            }
        }
        else if(i==n){
            if(a[i].x<=m)ans++;
        }
    }
    // cout<<sum<<" ";
    // if(a[n].x<=m)ans++;
    cout<<max(ans+tmp*2,val);
    return 0;
}