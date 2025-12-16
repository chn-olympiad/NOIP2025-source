#include<iostream>
#include<algorithm>
#include<cstdio>
#include<vector>
#define ll long long
using namespace std;
int b[100005];
struct node{
    int x,y;
};
vector<int> v;
node a[100005],c[100005];
bool f[100005];
bool cmp(node i,node j){
    if(i.x==j.x) return i.y<j.y;
    return i.x<j.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    int mink=100004;
    b[100004]=0x7fffffff;
    for(int i=0;i<n;i++){
        cin>>a[i].x>>a[i].y;
        b[i]=a[i].x+a[i].y;
        if(b[i]<b[mink]) mink=i;
    }
    double u=(double)b[mink]/2.0;
    sort(a,a+n,cmp);
    ll sum=0;

    for(int i=0;i<n;i++){
        //cout<<a[i].x<<' ';
        if(a[i].x<u&&m-a[i].x>=0){
            sum++;
            m-=a[i].x;
            v.push_back(a[i].x);
            f[i]=1;
        }
        else break;
    }
    //cout<<'\n'<<m<<'\n';
    ll t=m;
    m=m%(ll)b[mink];
    if(t==m){
        cout<<sum;
        return 0;
    }
    //cout<<m<<'\n';
    sum+=((t-m)/b[mink])*2;
    while(!v.empty()&&v[v.size()-1]+m>=b[mink]){
        m=m+(ll)v[v.size()-1]-(ll)b[mink];
        sum++;
        v.pop_back();
    }
    for(int i=0;i<n;i++){
        if(f[i]) c[i].x=a[i].y;
        else c[i].x=a[i].x;
        c[i].y=i;
    }
    sort(c,c+n,cmp);
    for(int i=0;i<n;i++){
        if(m-c[i].x>=0){
            m-=c[i].x;
            sum++;
            int p=c[i].y;
            if(f[p]) c[i].x=a[p].x;
            else c[i].x=a[p].y;
            if(c[i].x<c[i+1].x) i--;
        }
    }
    cout<<sum;
    return 0;
}
