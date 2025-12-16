#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int n,m;
struct node{
    int x,y,sum;
};
node a[maxn];
bool cmp(node p,node q){
    return p.x<q.x;
}
signed main(){

    freopen("candy7.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    int lin=1e12;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
        lin=min(lin,a[i].sum);
    }
    sort(a+1,a+n+1,cmp);
    int tot=0,cnt=0,sm=0,num=0,last=0;
    for(int i=1;i<=n;i++){
        if(sm+a[i].x>lin){
            if(num>=2){
                cnt+=num;
                tot+=sm;
                sm=num=0;
                last=i;
                //cout<<"+++"<<i<<endl;
            }
            else break;
        }
        sm+=a[i].x;
        num++;
    }
   // cout<<tot<<" "<<cnt<<endl;
    //for(int i=1;i<=15;i++) cout<<a[i].x<<endl;
    int p=2*((m-tot)/lin);
    int k=(m-tot)%lin;
    for(int i=last+1;i<=n;i++){
        if(a[i].x<=k) k-=a[i].x,cnt++;
    }
    //cout<<10000/266<<endl;
    //cout<<lin<<endl;
    //cout<<p<<" ";
    cout<<p+cnt;
    return 0;
}
