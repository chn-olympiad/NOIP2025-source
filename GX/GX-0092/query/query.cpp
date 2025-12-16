#include<bits/stdc++.h>
#define lo long long
#define N 50010
#define INF 1000000
#define lx x<<1
#define rx x<<1|1
using namespace std;
int n,q;
lo mod=1;
int tree[N<<2],tag[N<<2];
int a[N],ans[100],ans_cnt;
void build(int x,int l,int r){
    tree[x]=-INF;
    tag[x]=-INF;
    if(l==r) return;
    int mid=(l+r)>>1;
    build(lx,l,mid);
    build(rx,mid+1,r);
}
void init(){
    build(1,1,n);
    memset(ans,0,sizeof(ans));
    ans_cnt=0;
}
void addtag(int x,int sum){
    tree[x]=max(tree[x],sum);
    tag[x]=max(tag[x],sum);
}
void pushdown(int x){
    if(tag[x]!=-INF){
        addtag(lx,tag[x]);
        addtag(rx,tag[x]);
        tag[x]=-INF;
    }
}
void update(int ll,int rr,int x,int l,int r,int sum){
    if(ll<=l&&r<=rr){
        addtag(x,sum);
        return;
    }
    pushdown(x);
    int mid=(l+r)>>1;
    if(ll<=mid) update(ll,rr,lx,l,mid,sum);
    if(rr>mid) update(ll,rr,rx,mid+1,r,sum);
}
int ask(int pos,int x,int l,int r){
    if(l==r) return tree[x];
    pushdown(x);
    int mid=(l+r)>>1;
    if(pos<=mid) return ask(pos,lx,l,mid);
    else return ask(pos,rx,mid+1,r);
}
void add(lo x){
    if(x==0) return;
    int ans_x[100]={0},ans_x_cnt=0;
    if(x>0){
        while(x){
            ans_x[++ans_x_cnt]=x%2;
            x/=2;
        }
    }
    if(x<0){
        int a1[100]={0},num_x[100]={0},num_x_cnt=0;
        //for(int i=1;i<=64;i++) a[i]=0;
        memset(a1,0,sizeof(a1));
        memset(num_x,0,sizeof(num_x));
        a1[65]=1;
        //for(int i=1;i<=65;i++) cout<<a1[i]<<' ';
        //cout<<endl;
        x=-x;
        while(x){
            num_x[++num_x_cnt]=x%2;
            x/=2;
        }
        for(int i=1;i<=64;i++){
            if(a1[i]<num_x[i]){
                a1[i]+=2;
                a1[i+1]--;
            }
            ans_x[i]=a1[i]-num_x[i];
        }
        ans_x_cnt=64;
    }
    for(int i=1;i<=max(ans_cnt,ans_x_cnt);i++){
            if(ans_x[i]==ans[i]) ans[i]=0;
            else ans[i]=1;
        }
        ans_cnt=max(ans_cnt,ans_x_cnt);
    //^
}
lo pow1(int x,int j){
    if(j==0) return 1;
    if(j==1) return x;
    lo num=pow1(x,j/2),sum=1;
    if(j%2==1) sum*=x;
    sum*=num*num;
    return sum;
}
void print(){
    int p[100]={0},p_cnt=0,plast=0;
    //for(int i=1;i<=64;i++) cout<<ans[i]<<' ';
    //cout<<endl;
    //cout<<ans_cnt<<endl;
    for(int i=1;i<=63;i++){
        if(ans[i]==0) continue;
        lo sum=pow1(2,i-1);

        while(sum){
            p[++p_cnt]+=sum%10;
            sum/=10;
        }
        plast=max(plast,p_cnt);
        p_cnt=0;
    }
    for(int i=64;i<=64;i++){
        if(ans[i]==0) continue;
        lo sum=pow1(2,i-2);

        while(sum){
            p[++p_cnt]+=sum%10;
            sum/=10;
        }
        sum=pow1(2,i-2);
        while(sum){
            p[++p_cnt]+=sum%10;
            sum/=10;
        }
        plast=max(plast,p_cnt);
        p_cnt=0;
    }
    for(int i=1;i<=plast;i++){
        if(p[i]>=10){
            p[i+1]+=p[i]/10;
            p[i]%=10;
            if(i==plast) plast++;
        }
    }
    for(int i=plast;i>=1;i--) cout<<p[i];
    cout<<endl;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=63;i++) mod*=2;
    //cout<<mod<<endl;
    //cout<<(mod-10000)+mod;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        a[i]=a[i-1]+x;
    }
    cin>>q;
    while(q--){
        init();
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++){
            for(int j=1;j+len-1<=n;j++){
                int sum=a[j+len-1]-a[j-1];
                update(j,j+len-1,1,1,n,sum);
            }
        }
        for(int i=1;i<=n;i++){
            int ans_i=i*ask(i,1,1,n);
            add(ans_i);
        }
        print();
    }
    return 0;
}
