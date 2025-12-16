#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
#define N 100005
ll a[N],b[N];
ll c[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int mni=-1,mn=INT_MAX;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i];
        if(a[i]+b[i]<mn){
            mn=a[i]+b[i];
            mni=i;
        }
    }
    c[mni]=INT_MAX;
    sort(c+1,c+n+1);
    int j=0;
    int ans=0;
    // for(int i=1;i<=n&&i<j;i++){
    //     while(c[i]+c[j]>=mn&&i<j)j--;
    //     if(i==j)continue;
    //     cout<<"add: "<<c[i]<<" "<<c[j]<<'\n';
    //     ans+=2,m-=c[i]+c[j];
    //     c[i]=c[j]=INT_MAX;
    //     j--;
    // }

    while(c[j+1]<=mn/2){
        ans++,m-=c[j+1];
        c[j+1]=INT_MAX;
        j++;
    }
    // while(c[j+1]+c[j+2]<mn){
    //     ans+=2,m-=c[j+1]+c[j+2];
    //     c[j+1]=c[j+2]=INT_MAX;
    //     j+=2;
    // }
    ans+=m/(a[mni]+b[mni])*2;
    ll r=m%(a[mni]+b[mni]);
    c[n+1]=a[mni];
    sort(c+1,c+n+1+1);
    j=1;
    while(j<=n&&r-c[j]>=0){
        r-=c[j];
        ans++,j++;
    }
    cout<<ans<<'\n';
    return 0;
}
/*
3 15
1 7
2 3
3 1

*/