#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+100;
const int mod=998244353;
int c,n,m;
int t;
int a[maxn];
struct nd{
    int w;
    double num;
}b[maxn];
bool cmp(int x,int y){return x>y;}
bool cmp2(nd x,nd y){
    return x.num>y.num;
}
int solve(int i){
    int pre=0;
    int money=m;
    int id=1;
    while(money>1){
        money--;
        if(id==n)break;
        if(b[id].w==1)pre=id;
        id++;
    }
    //if(id==n)return 0;
    //if(money==0)return 0;
    if(b[id].w==1){
        return 0;
    }else{
        if(id==n){
            if(b[pre].num>=b[id].num*2)return 0;
            else return -1;
        }
        int nxt=id+1;
        while(b[nxt].w==2&&nxt<=n)nxt++;
        //cout<<i<<" "<<nxt<<endl;
        if(nxt==n){
            //cout<<nxt<<" "<<pre<<" "<<id<<endl;
            if(b[pre].num<(b[id].num*2)){
                return -1;
            }
            return -1;
        }
        if(b[nxt].num+b[pre].num<b[id].num*2){
            //cout<<nxt<<" "<<pre<<" "<<id<<endl;
            return -1;
        }
    }
    return 0;
}
void calc(){
    int ans=1<<n;
    sort(a+1,a+n+1,cmp);
    for(int i=0;i<(1<<n);i++){
        for(int i=1;i<=n;i++){
            b[i].num=a[i];
            b[i].w=1;
        }
        for(int j=0;j<n;j++){
            if((1<<j)&i){
                b[i].w=2;
                b[i].num/=2;
            }
        }
        sort(b+1,b+n+1,cmp2);
        ans=ans+solve(i);
    }
    cout<<ans%mod<<endl;
}
int  main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    bool flag=1;
    while(cin>>c&&c==0){
        cin>>t;
        while(t--){
            memset(a,0,sizeof(a));
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            int check=a[1];
            for(int i=2;i<=n;i++){
                if(a[i]!=check){
                    flag=0;
                    break;
                }
            }
            if(flag){
                cout<<flag<<endl;
                cout<<(1<<n)%mod;
            }else {
                calc();
            }
        }
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
