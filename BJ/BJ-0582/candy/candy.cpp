#include<iostream>
#include<algorithm>
using namespace std;
struct node{
    long long x,y;
    long long s;
    friend bool operator <(node X,node Y){
        if(X.s!=Y.s){
            return X.s<Y.s;
        }
        else{
            return X.x<Y.x;
        }
    }
    friend bool operator >(node X,node Y){
        if(X.s!=Y.s){
            return X.s>Y.s;
        }
        else{
            return X.x>Y.x;
        }
    }
}a[100005];
long long cnt(long long re){
    long long sum=re/a[1].s;
    re%=a[1].s;
    sum*=2;
    if(re>=a[1].x){
        sum++;
    }
    return sum;
}
long long b[100005];
int main(){
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n);
    for(int i=2;i<=n;i++){
        b[i-1]=a[i].x;
    }
    sort(b+1,b+n);
    long long ans=cnt(m);
    for(int i=1;i<=n-1;i++){
        m-=b[i];
        if(m<0){
            break;
        }
        ans=max(ans,cnt(m)+i);
    }
    cout<<ans;
    return 0;
}
