#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define inf 1000000000000000000ll
using namespace std;
const int N=50005,M=1025;
int n;
int a[N];
int q;
struct Query{
    int L,R;
}Q[M];
ll sum[N];
ll f[N];
int que[N],hd,tl;
void clear(){
    hd=1,tl=0;
}
void pop_front(){
    ++hd;
}
void pop_back(){
    --tl;
}
bool empty(){
    return hd>tl;
}
void push_back(int x){
    que[++tl]=x;
}
int back(){
    return que[tl];
}
int front(){
    return que[hd];
}
ll cur[N];
void solve(int len){
    clear();
    for(int i=1;i<=n-len+1;i++)
        cur[i]=sum[i+len-1]-sum[i-1];
    for(int i=1;i<=n;i++){
        if(i<=n-len+1){
            while(!empty()&&cur[back()]<=cur[i]) pop_back();
            push_back(i);
        }
        while(front()<=i-len) pop_front();
        f[i]=cur[front()];
    }
}
namespace sub1{
	const int N=3005;
    ll mx[N];
    struct node{
        int R,pos;
    };
    vector<node>mp[N];
    const int B=64;
    struct Block{
        ll w[N],w2[N/B+5];
        void build(){
        	for(int i=0;i<=n;i++) w[i]=-inf;
        	for(int i=0;i<=(n>>6);i++) w2[i]=-inf;
		}
        void update(int x,ll y){
            w[x]=max(w[x],y);
            x>>=6;
            w2[x]=max(w2[x],y);
        }
        ll query(int x){
            int nx=(x>>6);
            ll res=-inf;
            for(int i=0;i<nx;i++) res=max(res,w2[i]);
            for(int i=(nx<<6);i<=x;i++)
                res=max(res,w[i]);
            return res;
        }
    }G[N];
    ull res[M];
    void Main(){
        for(int i=1;i<=q;i++){
            int L=Q[i].L,R=Q[i].R;
            mp[L].push_back({R,i});
        }
        for(int i=1;i<=n;i++)
            G[i].build();
        for(int i=n;i>=1;i--){
            solve(i);
            for(int j=1;j<=n;j++)
                G[j].update(i,f[j]);
            for(node x:mp[i]){
                int r=x.R,p=x.pos;
                for(int j=1;j<=n;j++){
                    ll cur=G[j].query(r);
                    res[p]^=(1ull*cur*j);
                }
            }
        }
        for(int i=1;i<=q;i++)
            printf("%llu\n",res[i]);
    }
}
namespace sub2{
    bool check(){
        for(int i=1;i<=q;i++)
            if(Q[i].L!=Q[i].R) return 0;
        return 1;
    }
    void Main(){
        for(int i=1;i<=q;i++){
            solve(Q[i].L);
            ull res=0;
			for(int j=1;j<=n;j++)
				res^=(1ull*f[j]*j);
            printf("%llu\n",res);
        }
    }
}
namespace sub3{
    bool check(){
        for(int i=1;i<=q;i++)
            if(Q[i].R>32) return 0;
        return 1;
    }
    ull res[33][33];
    ll rec[33][N],mx[N];
    void Main(){
        for(int i=1;i<=32;i++){
            solve(i);
            for(int j=1;j<=n;j++)
                rec[i][j]=f[j];
        }
        for(int l=1;l<=32;l++){
            for(int i=1;i<=n;i++) mx[i]=-inf;
            for(int r=l;r<=32;r++){
                for(int i=1;i<=n;i++)
                    mx[i]=max(mx[i],rec[r][i]);
                for(int i=1;i<=n;i++)
                    res[l][r]^=(1ull*mx[i]*i);   
            }
        }
        for(int i=1;i<=q;i++)
            printf("%llu\n",res[Q[i].L][Q[i].R]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    cin>>q;
    for(int i=1;i<=q;i++)
        scanf("%d%d",&Q[i].L,&Q[i].R);
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    if(sub2::check()){
    	sub2::Main();
    	return 0;
	}
	if(sub3::check()){
		sub3::Main();
		return 0;
	}
    if(n<=3000){
        sub1::Main();
        return 0;
    }
}
