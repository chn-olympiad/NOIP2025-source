#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;

long long m;
struct nod {
    int a,b;
    bool operator < (const nod&t)const{
        return a<t.a;
    }
}arr[N];
long long sum[N];
int mi[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    long long ma=1e8;
    ma*=1000;
    int flag;
    for(int i=1;i<=n;i++){
        cin>>arr[i].a>>arr[i].b;
        sum[i]=arr[i].a+arr[i].b;
        mi[i]=min(arr[i].a,arr[i].b);
        if(ma>sum[i]){
            ma=sum[i];
            flag=i;
        }
    }
    sort(arr+1,arr+1+n);
    int l=1,r=2;
    long long cnt=0;//money
    long long ans=0;//cnt
    while(r<=n){////////
        if(l==flag){
            l++;r++;
        }
        if(r==flag){
            l+=2;r+=2;
        }
        if(r>n)break;
        if(arr[l].a+arr[r].a>sum[flag])break;
        if(cnt+arr[l].a+arr[r].a>m)break;
        cnt+=arr[l].a+arr[r].a;
        ans+=2;
        l+=2,r+=2;
    }
    if(l<=n&&arr[l].a<mi[flag]){
        if(cnt+arr[l].a>m){
            cout<<ans;
            return 0;
        }
        cnt+=arr[l].a;
        ans++;
    }
    int num=(m-cnt)/sum[flag];
    ans+=num*2;
    cnt+=num*sum[flag];
    if(cnt+arr[flag].a>m){
//cout<<1<<"\n";
        cout<<ans;
        return 0;
    }
    cnt+=arr[l].a;
    ans++;
    cout<<ans;
    return 0;
}
