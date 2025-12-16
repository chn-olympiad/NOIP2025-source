//t1
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
#define N 500500
#define M 2005
int dp[M][M];
int a[N],b[N];
int n,m;
struct fvv{
    int sum;
    int id;
    bool operator<(fvv tmp)const{
        if(tmp.sum==sum){
            if(tmp.id<=n){
                if(id<=n){
                    return b[tmp.id]<b[id];
                }
                else{
                    return b[tmp.id]<a[id-n];
                }
            }
            else{
                if(id<=n){
                    return a[tmp.id-n]<b[id];
                }
                else{
                    return a[tmp.id-n]<a[id-n];
                }
            }
        }
        else return tmp.sum<sum;
    }
};
priority_queue<fvv >q1;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int minn2=1e18;
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
        q1.push({a[i],i});
        minn2=min(minn2,a[i]+b[i]);
    }
    int ans=0;
    while(m>=q1.top().sum*2||m>=minn2){
        int minn=minn2;
        int minn1=0;
        minn1+=q1.top().sum;fvv x1=q1.top();q1.pop();
        minn1+=q1.top().sum;fvv x2=q1.top();q1.pop();
        minn=min(minn1,minn2);
        if(minn1<minn2){
            if(x1.id<=n){
                q1.push({b[x1.id],x1.id+n});
                if(x2.id<=n){
                    q1.push({b[x2.id],x2.id+n});
                }
                else{
                    x2.id-=n;
                    q1.push({a[x2.id],x2.id});
                }
            }
            else if(x1.id>n){
                q1.push({a[x1.id],x1.id-n});
                if(x2.id<=n){
                    q1.push({b[x2.id],x2.id+n});
                }
                else{
                    x2.id-=n;
                    q1.push({a[x2.id],x2.id});
                }
            }
        }
        else if(minn1==minn2){
            int m1,m2;
            int x1id=x1.id,x2id=x2.id;
            if(x1id<=n){
                m1=min(a[x1id],b[x1id]);
                if(x2.id<=n){
                    m2=min(a[x2id],b[x2id]);
                }
                else{
                    m2=min(a[x2id],b[x2id]);
                }
            }
            else if(x1id>n){
                x1id-=n;
                m1=min(a[x1id],b[x1id]);
                if(x2id<=n){
                    m2=min(a[x2id],b[x2id]);
                }
                else{
                    m2=min(a[x2id],b[x2id]);
                }
            }
            int m12=min(m1,m2);
            if(m12==x1.sum||m12==x2.sum){
                q1.push(x1);
                q1.push(x2);
            }
            else{
                if(x1.id<=n){
                q1.push({b[x1.id],x1.id+n});
                if(x2.id<=n){
                    q1.push({b[x2.id],x2.id+n});
                }
                else{
                    x2.id-=n;
                    q1.push({a[x2.id],x2.id});
                }
            }
            else if(x1.id>n){
                q1.push({a[x1.id],x1.id-n});
                if(x2.id<=n){
                    q1.push({b[x2.id],x2.id+n});
                }
                else{
                    x2.id-=n;
                    q1.push({a[x2.id],x2.id});
                }
            }
            }
        }
        else{
            q1.push(x1);
            q1.push(x2);
        }
        if(m<minn)break;
        m-=minn;
        ans+=2;
    }
    // cout<<m<<'\n';
    // cout<<q1.top().sum<<'\n';
    if(q1.top().sum<=m){m-=q1.top().sum;ans+=1;}
    // cout<<m<<'\n';
    cout<<ans;
}