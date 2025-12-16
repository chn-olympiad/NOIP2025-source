#include<bits/stdc++.h>

using namespace std;
struct node{
    int a,w;
}x[5001];
int mm[5001];
int c,t,n,m;
long long f[5001][10001];
long long ans=0;
bool cmp(node s1,node s2){
    if((s1.a/s1.w)==(s2.a/s2.w)) return s1.a>s2.a;
    else return (s1.a/s1.w)>(s2.a/s2.w);
}
bool cmp1(node s1,node s2){
    return s1.a>s2.a;
}
int ta(){
    sort(x+1,x+n+1,cmp1);
    for(int i=1;i<=n;i++){
        x[i].w=mm[i];
    }
    sort(x+1,x+n+1,cmp);
    long long sum=0;
    int sm=m;
    for(int i=1;i<=n;i++){
        if(sm==0) break;
        if(sm>=x[i].w){
            sm-=x[i].w;
            sum+=x[i].a;
        }
    }
    return sum;
}
int dp(){
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(j>=x[i].w) f[i][j]=max(f[i-1][j],f[i-1][j-x[i].w]+x[i].a);
            else f[i][j]=f[i-1][j];
        }
    }
    return f[n][m];
}
void d(int k){
    if(k==n+1){
        if(ta()==dp()) ans++;
        return;
    }
    mm[k]=1;
    d(k+1);
    mm[k]=2;
    d(k+1);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        bool temp=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>x[i].a;
            if(x[i-1].a!=x[i].a) temp=false;
        }
        if(temp||(m==(2*n-1))){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%998244353;
            }
        }else{
            d(1);
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
