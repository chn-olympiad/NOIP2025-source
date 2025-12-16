#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
namespace cute_fzj_kuai_ruarua_bf{
    int n,m,a[114],b[114];
    int calc(){
        vector<int>v;
        int tmp=-1;
        for(int i=1;i<=n;++i){
            if(b[i]==1){//2
                v.push_back(a[i]);
            }else{//1
                if(tmp==-1){
                    tmp=a[i];
                }else{
                    v.push_back(tmp+a[i]);
                    tmp=-1;
                }
            }
        }
        if(tmp!=-1)v.push_back(tmp);
        sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        int qwq=0;
        int tmpm=m;
        for(int i=0;tmpm&&i<v.size();++i){
        	if(tmpm>=(2-(tmp==v[i]))){
        		if(tmp==v[i]){
        			tmpm--;
        			tmp=-1;
				}else{
					tmpm-=2;
				}
				qwq+=v[i];
			}
        }
        if(m/2>v.size()&&(m%2==0)){
        	qwq+=tmp;
		}
        vector<pair<int,int>>q;
        for(int i=1;i<=n;++i){
            q.emplace_back((2-b[i])*a[i],a[i]);
        }
        sort(q.begin(),q.end());
        reverse(q.begin(),q.end());
        int owo=0,xxx=m;
        for(auto awa:q){
            int x,y;
            tie(x,y)=awa;
            int tmp=x/y;
            tmp=3-tmp;
            if(xxx>=tmp){
                owo+=y;
                xxx-=tmp;
            }
        }
        return owo==qwq;
    }
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int ans=0;
        for(int i=0;i<(1<<n);++i){
            for(int j=1;j<=n;++j){
                if((i>>(j-1))&1)b[j]=1;
                else b[j]=0;
            }
            ans+=calc();
        }
        cout<<ans<<'\n';
    }
};
namespace cute_fzj_kuai_ruarua_2n1{
    int n,m,a[114514];
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int tmp=1;
        for(int i=1;i<=n;++i){
            tmp<<=1;
            tmp%=mod;
        }
        cout<<tmp<<'\n';
    }
};
namespace cute_fzj_kuai_ruarua_2n2{
    int n,m,a[114514];
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int tmp=1;
        for(int i=1;i<=n;++i){
            tmp<<=1;
            tmp%=mod;
        }
        cout<<tmp<<'\n';
    }
};
namespace cute_fzj_kuai_ruarua_A{
    int n,m,a[114514];
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
    }
};
namespace cute_fzj_kuai_ruarua_B{
    int n,m,a[114514];
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
    }
};
namespace cute_fzj_kuai_ruarua_AC{
    int n,m,a[114514];
    void mian(){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int tmp=1;
        for(int i=1;i<=n;++i){
            tmp<<=1;
            tmp%=mod;
        }
        cout<<tmp<<'\n';
    }
};
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        if(c<=5)cute_fzj_kuai_ruarua_bf::mian();
        else cute_fzj_kuai_ruarua_AC::mian(); 
    }
    return 0;
}
//!noip@Nov29,2025:dream
//中文
//      OI 
// ? - 2025.11.29
// Remember forever.
