#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
void testread(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
int read(){
    int f=1,n=0;
    char ch=getchar_unlocked();
    for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=-1;
    for(;isdigit(ch);ch=getchar_unlocked())n=n*10+(ch-48);
    return n*f;
}
int quick_pow(int x,int c){
    if(c==0)return 1;
    if(c==1)return x%mod;
    if(c&1){
        int res=quick_pow(x,c>>1);
        return (((res*res)%mod)*x)%mod;
    }else{
        int res=quick_pow(x,c>>1);
        return ((res*res)%mod);
    }
}
int num[5010];
int w[5010];
pair<int,int>cost[5010];
bool cmp(pair<int,int>a,pair<int,int>b){
    if(b.first*a.second!=b.second*a.first)return b.first*a.second>b.second*a.first;
    else return a.second>b.second;
}
vector<int>s1,s2,s3,sbin;
int jc[5010];
int comp[5010][5010];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    testread();
    int __=read(),_=read();

    while(_--){
        int n=read(),m=read();
        for(int i=1;i<=n;i++)num[i]=read();
        int res=quick_pow(2,n);
        bool flag=1;
        for(int i=1;i<n;i++)if(num[i]!=num[i+1]){flag=0;break;}
        if(flag){cout<<res<<endl;continue;}
        if(n<=10){
            for(int i=0;i<(1<<n);i++){
                for(int j=0;j<n;j++){
                    if(((i&(1<<j))!=0))w[j+1]=2;
                    else w[j+1]=1;
                }
                //cout<<endl;
                for(int j=1;j<=n;j++){
                    cost[j]=make_pair(w[j],num[j]);
                }
                sort(cost+1,cost+1+n,cmp);
                int ans1=0,ans2=0,m2=m;
                for(int j=1;j<=n;j++){
                    if(m2>=cost[j].first)m2-=cost[j].first,ans1+=cost[j].second;
                }
                for(int k=0;k<(1<<n);k++){
                    m2=m;
                    int sum=0;
                    for(int l=0;l<n;l++){
                        if(k&(1<<l))sum+=cost[l+1].second,m2-=cost[l+1].first;
                    }
                    if(m2>=0)ans2=max(ans2,sum);
                }
                //cout<<ans1<<' '<<ans2<<' '<<i<<endl;
                if(ans1<ans2){
                    res--;
                    if(res<0)res+=mod;
                }
            }
            cout<<res<<endl;
            continue;
        }else if(m==n*2-2){
            sort(num+1,num+1+n);
            //cout<<res<<endl;
            if(num[2]<num[1]*2&&num[1]!=num[2])res--;
            cout<<res<<endl;
            continue;
        }else if(m==n*2-1){
            cout<<res<<endl;continue;
        }
        for(int i=1;i<=n;i++){
            s1.clear(),s2.clear(),s3.clear(),sbin.clear();
            for(int j=1;j<=n;j++){
                if(i==j)continue;
                if(2*num[j]>num[i]&&num[j]>num[i])s1.push_back(num[j]);
                else if(2*num[j]>num[i]&&num[j]<=num[i])s2.push_back(num[j]);
                else if(2*num[j]<=num[i])s3.push_back(num[j]);
            }
            if(!s3.size()||!s2.size())continue;
            int m2=s1.size()*2+s2.size();
            if(m2<m-1)continue;
            sort(s2.begin(),s2.end());
            while(m2>m-1){
                sbin.push_back(s2[s2.size()-1]);
                s2.pop_back();
                m2--;
            }
            sort(s3.begin(),s3.end());
            reverse(s3.begin(),s3.end());
            if(s3[0]+s2[0]<=num[i])continue;
            int siz1=s1.size(),siz2=s2.size(),siz3=s3.size(),sizbin=sbin.size();
            siz2--,siz3--;
            res-=(quick_pow(2,min(siz1,sizbin))*quick_pow(2,siz3))%mod;
            //cout<<quick_pow(2,min(siz1,sizbin))<<' '<<quick_pow(2,siz3)<<endl;
            if(res<0)res+=mod;
        }
        cout<<res<<endl;
    }
    return 0;
}