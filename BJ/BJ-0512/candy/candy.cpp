#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
const int N=1e5+5;
int x[N],y[N];
int t[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long m;
    int minn=2e9+5;
    int minid=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<minn){
            minid=i;
            minn=x[i]+y[i];
        }
    }
    int len=0;
    for(int i=1;i<=n;i++){
        if(i!=minid){
            t[++len]=x[i];
        }
    }
    sort(t+1,t+1+len);
    long long pre=0;
    long long ans=0;
    for(int i=1;i<=n;i++){
        if(pre<=m){
            long long tmp=(m-pre)%minn;
            if(tmp<x[minid]){
                ans=max(ans,i-1+(m-pre)/minn*2);
            }else if(tmp>=x[minid]){
                ans=max(ans,i-1+(m-pre)/minn*2+1);
            }
        }
        pre+=t[i];
    }
    cout<<ans;
    return 0;
}
/*
4 4
5 4
6 1
*/