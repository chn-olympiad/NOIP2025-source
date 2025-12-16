#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn =1e5+10;
int a[maxn],b[maxn];
ll num[maxn];
int n,m,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    cnt=m;
    for(int i=1;i<=n;i++) {
            cin>>a[i]>>b[i];
            num[i]=a[i]+b[i];
    }
    ll anss=0;
    ll mn=1e9;
    for(int i=1;i<=n;i++){
        mn=min(mn,num[i]);
    }
        anss+=(cnt/mn)*2;
        if(m%mn!=0) {
            sort(a+1,a+n+1);
            cnt-=(cnt/mn)*mn;
            for(int i=1;i<=n;i++){
                    cnt-=a[i];
               if(cnt>=0){
                    anss++;
                }
        }
    }
    cout<<anss;
    return 0;

}
