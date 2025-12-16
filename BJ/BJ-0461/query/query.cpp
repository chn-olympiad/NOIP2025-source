#include <bits/stdc++.h>
using namespace std;
__int128 p=1;
long long sum[60000],maxn[300000],n,qq,a[60000];
__int128 ans[60000],q1[60000],q[60000];
void print(__int128 a){
    if(a<10){
        cout<<(int)a;
    }else{
        print(a/10);
        cout<<int(a%10);
    }
}
void init(int len){
    memset(maxn,0,sizeof(maxn));
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i+len-1<=n;i++){
        maxn[i]=sum[i+len-1]-sum[i-1];
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    for(int i=1;i<=64;i++) p*=2;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>qq;
    while(qq--){
        int l,r;
        cin>>l>>r;
        init(l);
        int top=0,tail=1;
        q[++top]=maxn[1];
        q1[top]=1;
        for(int i=1;i<=n;i++){
            while(i-l+1>q1[tail]) tail++;
            ans[i]=q[tail]*i%p;
            ans[i]=((ans[i]%p)+p)%p;
            while(top>=tail && q[top]<maxn[i+1]) top--;
            q[++top]=maxn[i+1];
            q1[top]=i+1;
        }
        __int128 res=0;
        for(int i=1;i<=n;i++){
            res=(res^ans[i]);
        }
        print(res);
        cout<<endl;
    }

    return 0;
}

