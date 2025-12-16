#include<bits/stdc++.h>
#define N 50005
#define int __int128
using namespace std;
struct node{
    int x,y;
};
vector<node> vec[N];
struct nope{
    int s,w;
    bool operator < (const nope &a) const{
        return a.w>w;
    }
};
priority_queue<nope> q;
int ans[N];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=x*10;
        x+=ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x==0){
        putchar('0');
        return;
    }
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x<9){
        putchar('0'+x);
        return;
    }
    write(x/10);
    putchar('0'+x%10);
}
int mod;
int co(int x,int y){
    int sum=1;
    while(y){
        if(y&1)sum*=x;
        if(y==1)break;
        x*=x;
        y/=2;
        //write(x);
        //cout<<endl;
        //write(y);
        //cout<<endl;
    }
    //write(sum);
    return sum;
}
int a[N],sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    mod=co(2,64);
    int n;
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    int qq;
    qq=read();
    while(qq--){
        int l,r;
        l=read(),r=read();
        for(int i=1;i<=n;i++){
            vec[i].clear();
        }
        for(int i=1;i<=n;i++){
            for(int j=i+l-1;j<=min(n,i+r-1);j++){
                vec[i].push_back(node{j,sum[j]-sum[i-1]});
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=0;j<vec[i].size();j++){
                node t=vec[i][j];
                q.push(nope{t.x,t.y});
            }
            while(!q.empty()){
                nope t=q.top();
                if(t.s<i){
                    q.pop();
                }else break;
            }
            ans[i]=q.top().w;
        }
        int sum=0;
//        cout<<"mod:"<<mod<<endl;
        for(int i=1;i<=n;i++){
            //write(i);
            //cout<<" ";
            ans[i]=i*ans[i];
            //write(ans[i]);
            //cout<<endl;
            //cout<<"i:"<<i<<" "<<ans[i]<<endl;
            if(ans[i]<0)
            ans[i]=(ans[i]+mod)%mod;
            //cout<<"i:"<<i<<" "<<ans[i]<<endl;
            sum=(sum^ans[i]);
            //cout<<"i:"<<i<<" "<<ans[i]<<endl;
        }
        write(sum);
        putchar('\n');
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
