#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
struct iint{
    int x,y;
}a[N];
bool cmp(iint l,iint r){
    return l.x<r.x;
}
bool is[N];
int sumx[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
//    for(int i=1;i<=80;i++){
//        cout<<a[i].x<<" "<<a[i].y<<endl;
//    }
    int minpos=-1,minval=1e18;
    sumx[0]=0;
    for(int i=1;i<=n;i++){
        sumx[i]=sumx[i-1]+a[i].x;
        if(a[i].x+a[i].y<=minval){
            minpos=i;
            minval=a[i].x+a[i].y;
        }
    }
    int maxx=0,maxi=0;
    int anss=0;
    for(int i=0;i<=n;i+=2){
        maxx=minval*(i/2)-sumx[i];
//        cout<<maxx<<" "<<i<<" "<<sumx[i]<<endl;
        maxi=i;
        int mm=m-sumx[maxi];
        int ans=maxi;
        ans+=(mm/minval)*2;
        mm%=minval;
//        cout<<ans<<" "<<mm<<endl;
        if(maxi<n&&mm-a[maxi+1].x>=0){
            mm-=a[maxi+1].x;
            ans++;
        }
        anss=max(ans,anss);
    }
//    cout<<minval<<endl;
    cout<<anss<<endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}


