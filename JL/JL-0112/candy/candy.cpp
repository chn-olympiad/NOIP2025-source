#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,m,b[N];
struct node{
    int a,b;
    int dat;
}a[N];
int s1[N],s2[N];
bool cmp(node x,node y){
    return x.dat<y.dat;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
        a[i].dat=a[i].a+a[i].b;
        b[i]=a[i].a;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1);
    int opt=0,s=0,cnt=0;
    for(int i=1;i<=n;i++){
        if(i%2==1)s1[i]=s1[i-1]+a[1].a;
        else s1[i]=s1[i-1]+a[1].b;
        s2[i]=s2[i-1]+b[i];
    }
    int ans=(m-s1[n])/a[1].dat*2;
    m=m-(m-s1[n])/a[1].dat*a[1].dat;
    int mx=0;
    for(int l=1,r=n;l<=n;l++){
        while(r>0 && s1[l]+s2[r]>m)r--;
        if(s1[l]+s2[r]>m)break;
        mx=max(mx,l+r);
    }
    cout<<ans+mx;
    return 0;
}
