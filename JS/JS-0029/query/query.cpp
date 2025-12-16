#include<bits/stdc++.h>
using namespace std;
#define N 50005
int a[N];
typedef long long ll;
typedef unsigned long long ull;
ll pre[N],mx[20][N];
int n,Q;
#define INF 0x3f3f3f3f3f3f3f3f
ll getmx(int l,int r){
    if(l>r)return -INF;
    int d=__lg(r-l+1);
    return max(mx[d][l],mx[d][r-(1<<d)+1]);
}
struct Query{
    int L,R,id;
    bool operator<(const Query &o)const{
        return make_pair(L,R)<=make_pair(o.L,o.R);
    }
}q[1030];
ull ANS[1030];
void solve1(){
    for(int qid=1;qid<=Q;qid++){
        int L=q[qid].L,R=q[qid].R;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll res=-INF;
            // printf("i=%d\n", i);
            for(int j=i-R+1;j<=i;j++){
                // printf("(%d,%d)\n",max(i,j+L-1),min(n,j+R-1));
                if(j>=1)res=max(res,getmx(max(i,j+L-1),min(n,j+R-1))-pre[j-1]);
            }
            ans^=(ull)res*i;
        }
        ANS[qid]=ans;
    }
}
int mq[N],fr=0,bk=0;
ll b[N];
void solvel(int d,ll *res){
    fr=1,bk=0;
    for(int i=1;i<=n-d+1;i++)b[i]=pre[i+d-1]-pre[i-1];
    for(int i=1;i<=n;i++){
        while(fr<=bk && mq[fr]<i-d+1)fr++;
        if(i<=n-d+1){
            while(fr<=bk && b[mq[bk]]<=b[i])bk--;
            mq[++bk]=i;
        }
        res[i]=b[mq[fr]];
    }
}
ll tmp[N];
ll Bres[35][N];
ll Bt[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++)mx[0][i]=pre[i];
    for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
    cin>>Q;
    for(int i=1;i<=Q;i++)cin>>q[i].L>>q[i].R,q[i].id=i;
    int spA=1;
    for(int i=1;i<=Q;i++)spA&=(q[i].L==q[i].R);
    int spB=1;
    for(int i=1;i<=Q;i++)spB&=(q[i].R<=32);
    if(spA){
        for(int i=1;i<=Q;i++){
            solvel(q[i].L,tmp);
            ANS[i]=0;
            for(int j=1;j<=n;j++)ANS[i]^=(ull)tmp[j]*j;
        }
    }
    else if(spB){
        for(int i=1;i<=32;i++)solvel(i,Bres[i]);
        sort(q+1,q+Q+1);
        int lst=-1;
        for(int i=1;i<=Q;i++){
            if(i==1 || q[i].L!=q[i-1].L){
                for(int j=1;j<=n;j++)Bt[j]=-INF;
                lst=q[i].L-1;
            }
            while(lst<q[i].R){
                ++lst;
                for(int j=1;j<=n;j++)Bt[j]=max(Bt[j],Bres[lst][j]);
            }
            ANS[q[i].id]=0;
            for(int j=1;j<=n;j++)ANS[q[i].id]^=(ull)Bt[j]*j;
        }
    }
    else solve1();
    for(int i=1;i<=Q;i++)cout<<ANS[i]<<'\n';
    return 0;
}