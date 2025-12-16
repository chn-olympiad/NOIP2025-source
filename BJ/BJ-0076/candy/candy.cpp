#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,jsq;
unsigned long long m;
struct Q{
    int x,y,cnt;
}a[500005];
int num[500005];
bool cmp(Q a,Q b){
    return a.cnt<b.cnt;
}
signed main(){
    ios::sync_with_stdio(0);
    //freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        num[i]=a[i].x;
        a[i].cnt=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    sort(num+1,num+n+1);
    int ans=0,cnt1=0;
    while(1){
        if(num[cnt1+1]+num[cnt1+2]<a[1].cnt){
            ans+=num[cnt1+1]+num[cnt1+2];
            cnt1+=2;
        }
        else{
            break;
        }
    }
    //if(num[cnt1+1]<a[1].x) cnt1++,m-num[cnt1];
    //cout<<num[cnt1]<<" "
    m-=ans;
    jsq+=(m/a[1].cnt)*2;
    m=m%a[1].cnt;
    for(int i=cnt1+1;i<=n;i++){
        if(m<num[i]){
            break;
        }
        jsq++;
        m-=num[i];
    }
    cout<<jsq+cnt1<<endl;
    return 0;
}
