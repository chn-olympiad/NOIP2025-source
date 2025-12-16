#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,o;
long long x[100005],y[100005],f[100005],w[100005];
int d[100005];
double mn=double(1000000000.0);
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long a=1;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        double k=0.0;
        if((x[i]+y[i])%2!=0) {
            k+=0.5;
        }
        k+=double((x[i]+y[i])/2);
        //cout<<x[i]<<" "<<y[i]<<endl;
        if(k<mn){
            mn=k;
            o=i;
        } else if(k==mn){
            w[a]=i;
            a++;
        }
    }
    a-=1;
    for(int i=1;i<=n;i++) d[i]=1;
    int k=1;
    for(int i=1;i<=n;i++){
        if(i==o) continue;
        if(x[i]<=mn){
            f[k]=i;
            k++;
        }
    }
    k-=1;
    //cout<<mn<<endl;
    for(int i=1;i<=k;i++){
        if(m>=x[f[i]]){
            ans++;
            m-=x[f[i]];
            d[f[i]]=-d[f[i]];
            //cout<<x[f[i]]<<" ";
        }
    }
    int h=m/(x[o]+y[o]);
    //cout<<h<<endl;
    if(h*mn==h){
        ans+=2*h;
        cout<<ans;
        return 0;
    } else {
        m-=h*(x[o]+y[o]);
        ans+=2*h;
        //cout<<ans<<" "<<h<<" "<<m<<endl;
    }
    for(int i=1;i<=n;i++){
        if(d[i]==1){
            if(x[i]<=m){
                m-=x[i];
                d[i]=-d[i];
                ans++;
                //cout<<x[i]<<endl;
            }
        }
        else{
            if(y[i]<=m){
                m-=y[i];
                d[i]=-d[i];
                //cout<<y[i]<<endl;
                ans++;
            }
        }
    }
/*
    while(m>=0){
        if(d[o]==1){
            if(m<x[o]) break;
            else{
                ans++;
                m-=x[o];
                d[o]=-d[o];
                cout<<x[o]<<endl;
            }
        } else {
            if(m<y[o]) break;
            else {
                ans++;
                m-=y[o];
                d[o]=-d[o];
                cout<<y[o]<<endl;
            }
        }
    }
*/
    cout<<ans;
    return 0;
}
