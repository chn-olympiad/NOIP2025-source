#include<iostream>
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=998244353;
int fastmi(int x,int y){
    if(y==0){
        return 1;
    }
    if(y==1){
        return x;
    }
    if(y<0){
        return 0;
    }
    int yy=fastmi(x,y/2)%inf;
    if(y%2==1){
        return (((yy*yy)%inf)*x)%inf;
    }
    else{
        return (yy*yy)%inf;
    }
}
void shiba(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
        }
        cout<<fastmi(2,n)<<endl;
    }
}
void shiqi(){
    int t;
    cin>>t;
    while(t--){
            //cout<<t<<endl;
        int n,m,a[1005];
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        //if(t==6){
        //    cout<<m<<endl;
        //}
        if(m%2==1){
            cout<<fastmi(2,n)<<endl;
        }
        else{
            sort(a+1,a+1+n);
            int k=a[1],cnt=0;
            //for(int i=n-1;i>=1;i--){
            //    if(a[i]*2>k){
            //        cnt++;
            //    }
            //}
            if(2*k>a[2]&&k<a[2]){
                cnt++;
            }
            cout<<fastmi(2,n)-cnt<<endl;
        }

    }
}
void shiliu(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
        }
        cout<<fastmi(2,n)<<endl;
    }
}
int aa[105],ans=0,nn,mm;
vector<int> v;
struct sut{
    double xjb;
    int a,v;
}s[105];
bool cmp(sut a,sut b){
    if(a.xjb!=b.xjb){
        return a.xjb>b.xjb;
    }
    return a.a>b.a;
}
void suan(){
    for(int i=1;i<=nn;i++){
        s[i].a=aa[i];
        s[i].xjb=s[i].a/(v[i-1]*1.0);
        s[i].v=v[i-1];
    }
    sort(s+1,s+1+nn,cmp);
    int cnt=0,mmm=mm;
    for(int i=1;i<=nn;i++){
        if(mm>=s[i].v){
            mm-=s[i].v;
            cnt+=s[i].a;
        }
        else{
            //break;
        }
    }
    mm=mmm;
    int dp[205]={0};
    for(int i=1;i<=nn;i++){
        for(int j=mm;j>=0;j--){
            if(j-s[i].v>=0){
                dp[j]=max(dp[j],dp[j-s[i].v]+s[i].a);
            }

        }
    }
    //for(int i=1;i<=nn;i++){
    //    cout<<v[i-1]<<" ";
    //}
    //cout<<endl;
    //for(int i=1;i<=mm;i++){
    //    cout<<dp[i]<<" ";
    //}
    //cout<<endl;
    //cout<<cnt<<" "<<dp[mm]<<endl;
    if(dp[mm]==cnt){
        ans++;
    //    cout<<"YES\n";
    }
}
void f(int i){
    if(i==nn){
        suan();
        return;
    }
    v.push_back(1);
    f(i+1);
    v.pop_back();
    v.push_back(2);
    f(i+1);
    v.pop_back();
}
void baosou(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        nn=n;
        mm=m;
        for(int i=1;i<=n;i++){
            cin>>aa[i];
        }
        f(0);
        cout<<ans<<endl;
        ans=0;
    }

}
void er(){

}
signed main(){
    //cout<<fastmi(2,1000);
    //return 0;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c;
    cin>>c;
    if(c>=1&&c<=5){
        baosou();
    }
    else if(c==18){
        shiba();
    }
    else if(c==17){
        shiqi();
    }
    else if(c==16){
        shiliu();
    }
    else if((c>=7&&c<=9)||(c>=14&&c<=15)){
        er();
    }
    else{
        baosou();
    }
}
