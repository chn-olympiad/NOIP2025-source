#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=LONG_LONG_MAX,pos,sum,cnt,val=2000000001,ans;
struct node{
    long long x,y,z;
    bool operator<(const node t)const{
        if(z==t.z){
            if(x==t.x)
                return y<t.y;
            return x<t.x;
        }
        return z<t.z;
    }
}p[100005];
long long solve(long long x,long long sum,int op){
    priority_queue<long long,vector<long long>,greater<long long> > q;
    long long tmp=0,res=0,res2=1;
    bool f=false;
    for(int i=1;i<=n;i++){
        if(tmp==sum)
            f=true;
        if(!f||i==n&&op)
            q.push(p[i].y);
        else
            q.push(p[i].x);
        tmp+=p[i].x;
    }
    while(!q.empty()){
        int t=q.top();
        q.pop();
        if(x>=t)
            x-=t,res++;
        else
            break;
    }
    return res;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&p[i].x,&p[i].y);
        p[i].z=0;
        if(p[i].x+p[i].y<minn||p[i].x+p[i].y==minn&&p[i].x<p[pos].x){
            minn=p[i].x+p[i].y;
            pos=i;
        }
    }
    p[pos].z=1;
    sort(p+1,p+n+1);
    for(int i=1;i<n;i+=2){
        if(i==n-1){
            val=p[i].x;
            break;
        }
        if(p[i].x+p[i+1].x<=minn)
            sum+=p[i].x+p[i+1].x,cnt+=2;
        else{
            val=p[i].x;
            break;
        }
    }
    if(sum>=m){
        for(int i=1;i<=n;i++){
            p[i].x+=p[i-1].x;
            if(p[i].x>m){
                printf("%d\n",i-1);
                return 0;
            }
        }
    }
    m-=sum,ans+=cnt;
//    cout<<sum<<' '<<cnt<<' '<<val<<' '<<minn<<' '<<(m-val)/minn<<' '<<m/minn<<' '<<solve((m-val)%minn,sum+val)<<' '<<solve(m%minn,sum)<<endl;
    ans+=max({solve((m-val)%minn,sum+val,0)+(m-val)/minn*2+1,solve(m%minn,sum,0)+m/minn*2,solve((m-val-p[n].x)%minn,sum+val,1)+(m-val-p[n].x)/minn*2+2,solve((m-p[n].x)%minn,sum,1)+(m-p[n].x)/minn*2+1});
    printf("%lld",ans);
    return 0;
}
