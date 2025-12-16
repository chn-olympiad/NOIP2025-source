#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
int n,m,s[5005];
void solve1(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    cout<<ans<<endl;
    return;
}
int fpow(int a,int b){
    if(b==1){
        return a%MOD;
    }
    else if(b==2){
        return a*a%MOD;
    }
    else if(b%2==1){
        int ls=fpow(a,b/2);
        return ls*ls%MOD*a%MOD;
    }
    else{
        int ls=fpow(a,b/2);
        return ls*ls%MOD;
    }
}
int C(int n,int m){
    int ans=1;
    for(int i=n;i>=n-m+1;i--){
        ans*=i;
        ans%=MOD;
    }
    int ans2=1;
    for(int i=1;i<=m;i++){
        ans2*=i;
        ans2%=MOD;
    }
    return ans*fpow(ans2,MOD-2)%MOD;
}
bool cmp(int a,int b){
    return a>b;
}
/*void solve2(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    sort(s+1,s+1+n);
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    cout<<ans<<endl;
    return;
}*/
void solve3(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    cout<<ans<<endl;
    return;
}
void solve4(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    sort(s+1,s+1+n);
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    if(s[2]>s[1]&&s[2]>2*s[1]){
        ans--;
    }
    if(ans<=0){
        ans+=MOD;
    }
    cout<<ans<<endl;
    return;
}
void solve5(){
    cin>>n>>m;
    int imin=INT_MAX;
    for(int i=1;i<=n;i++){
        cin>>s[i];
        imin=min(imin,s[i]);
    }
    sort(s+1,s+1+n);
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    for(int i=1;i<=n;i++){
        for(int j=n;j>=i;j--){
            if(s[i]<s[j]&&s[i]*2>s[j]){
                ans--;
            }
        }
    }
    cout<<ans<<endl;
    return ;
}
void solve6(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    sort(s+1,s+1+n);
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans%=MOD;
    }
    int s2[5005];
    for(int i=1;i<=n;i++){
        s2[i]=s[i]/2;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(s[i]>s2[j]&&s[i]<s2[j]){
                ans--;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(s[i]>s2[j]&&s[i]<s2[j]){
                ans--;
            }
        }
    }
    ans++;
    cout<<ans<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    int c,T;
    cin>>c>>T;
    if(c==18){
        while(T--){
            solve1();
        }
        return 0;
    }
 /*   if((c>=10&&c<=12)||(c==19)||(c==20)){
        while(T--){
            solve2();
        }
        return 0;
    }*/
    if(c==16){
        while(T--){
            solve3();
        }
    }
    else if(c==17){
        while(T--){
            solve4();
        }
    }
    else if((c>=7&&c<=9)||(c==14)||(c==15)){
        solve6();
    }
    else{
        while(T--){
            solve5();
        }
    }
    return 0;
}
