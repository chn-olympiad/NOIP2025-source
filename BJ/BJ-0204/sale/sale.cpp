#include<bits/stdc++.h>
#define mod 998244353
#define int long long
#define N 10005
using namespace std;
int a[N];
int dp[N];
struct node{
    int s;
    int w;
    int k;
    bool operator < (const node &a) const{
        if(a.w*k==w*a.k){
            if(a.w==w)return a.s>s;
            else return a.w>w;
        }else{
            return a.w*k>w*a.k;
        }
    }
};
int mx[N];
int co(int x,int y){
    int sum=1;
    while(y){
        if(y&1)sum*=x;
        x*=x;
        y/=2;
        sum%=mod;
        x%=mod;
    }
    return sum;
}
priority_queue<node> q;
bool cmp(int x,int y){
    return x>y;
}
int sum1[N],sum2[N];
int a1[N],a2[N];
int cnt1,cnt2;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=10){
            int ssum=0;
            for(int i=0;i<(1<<n);i++){
                int ans=0;
                for(int j=1;j<=n;j++){
                    if((i&(1<<(j-1)))){
                        q.push(node{j,a[j],1});
                        //cout<<"push:"<<" "<<j<<" "<<a[j]<<" "<<1<<endl;
                    }else{
                        q.push(node{j,a[j],2});
                        //cout<<"push:"<<" "<<j<<" "<<a[j]<<" "<<2<<endl;
                    }
                }
                int h=m;
                while(!q.empty()){
                    node t=q.top();
                    q.pop();
                    //cout<<t.s<<" "<<t.w<<" "<<t.k<<endl;
                    if(h>=t.k){
                        h-=t.k;
                        ans+=a[t.s];
                    }
                }
                int sum=0;
                int op;
                cnt1=0,cnt2=0;
                for(int j=1;j<=n;j++){
                    if((i&(1<<(j-1))))a1[++cnt1]=a[j];
                    else a2[++cnt2]=a[j];
                }
                sort(a1+1,a1+1+cnt1,cmp);
                sort(a2+1,a2+1+cnt2,cmp);
                for(int j=1;j<=cnt1;j++){
                    sum1[j]=sum1[j-1]+a1[j];
                }
                for(int j=1;j<=cnt2;j++){
                    sum2[j]=sum2[j-1]+a2[j];
                }
                for(int j=0;j<=min(cnt1,m);j++){
                    sum=max(sum,sum1[j]+sum2[min(cnt2,(m-j)/2)]);
                }
                for(int j=1;j<=cnt1;j++){
                    sum1[j]=0;
                }
                for(int j=1;j<=cnt2;j++){
                    sum2[j]=0;
                }
                //cout<<"i:"<<i<<" "<<ans<<" "<<sum<<endl;
                if(ans==sum)ssum++;
            }
            cout<<ssum<<endl;
        }else if(m==2){
            //a[++n]=0;
            sort(a+1,a+1+n);
            int ans=co(2,n);
            int ans1=0,ans2=0;
            for(int i=1;i<=n;i++){
                mx[i]=max(mx[i-1],a[i]);
            }
            for(int i=n;i>=1;i--){
                ans2=0;
                if(max(ans1,mx[i-1])<2*a[i]&&a[i]<max(ans1,mx[i-1])){
                    ans+=mod;
                    ans--;
                    ans%=mod;
                }
                for(int j=i-1;j>=1;j--){
                    if(max(ans1,ans2)<2*a[i]&&max(ans1,ans2)>=2*a[j]&&a[i]+a[j]<max(ans1,ans2)){
                        ans=ans+mod-co(2,j-1);
                        ans%=mod;
                    }
                    ans2=max(ans2,a[j]);
                }
                ans1=max(ans1,a[i]);
            }
            cout<<ans<<endl;
            for(int i=1;i<=n;i++)mx[i]=0;
        }else if(m==2*n-2){
            int ans=co(2,n);
            mx[n+1]=1e9;
            mx[n]=a[n];
            for(int i=n-1;i>=1;i--){
                mx[i]=min(mx[i+1],a[i]);
            }
            int ans1=1e9;
            for(int i=1;i<=n;i++){
                if(min(ans1,mx[i+1])>a[i]&&min(ans1,mx[i+1])<a[i]*2){
                    ans+=mod-1;
                    ans%=mod;
                }
                ans1=min(ans1,a[i]);
            }
            for(int i=1;i<=n;i++)mx[i]=0;
            cout<<ans<<endl;
        }else{
            cout<<co(2,n)<<endl;
        }
    }
    return 0;
}
/*
0 1
10 2
3 1 2 3 4 1 2 3 1 2
*/
