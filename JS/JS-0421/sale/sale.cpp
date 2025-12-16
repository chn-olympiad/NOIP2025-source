
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
constexpr int N = int(5e3+5);
constexpr ull Mod = ull(998244353);
int c;
int t;

int n,m;

int cmp_times=0;

ull runcnt=0;
constexpr ull max_run = ull(1e8);

// inst
struct info{
    int a;
    int w;
    int i;
    int rad;
    bool rad_half;
    info(){init(0);}
    info(int ra,int rw){init(ra);}
    void init(int ra){a=ra;}
    void setw(int rw){w=rw;rad=int(a)/w;rad_half=!(a%w==0);}
    bool same_rad(info r){return r.rad==rad&&r.rad_half==rad_half;}
    bool less_rad(info r){
        if(r.rad!=rad)return rad<r.rad;
        return rad_half<r.rad_half;
    }
    bool operator<(info r){
        if(!same_rad(r))return !less_rad(r);
        bool res;
        if(!(a==r.a))res = a>r.a;
        else res = i<r.i;
        cmp_times+=(res!=cmp2()(*this,r));
        return res;
    }

    friend ostream& operator<<(ostream& os,info r){
        os<<"r.a:"<<r.a<<" r.w:"<<r.w<<" r.i:"<<r.i<<" r.rad:"<<r.rad+0.5*r.rad_half;
        return os;
    }

    struct cmp2{
        bool operator()(info r1,info r2){
            return !r1.less_rad(r2);
        }
    };
};

info d[N];
info cpy[N];

namespace test{
    bool check(){

        ull num=0;
        // copy(d+1,d+1+n,cpy+1);
        for(int i=1;i<=n;i++){
            cpy[i]=d[i];

        }
        sort(cpy+1,cpy+1+n);

        // for(int i=1;i<=n;i++){
        //     cout<<cpy[i]<<"\n";
        // }

        int tm=m;
        for(int i=1;i<=n;i++){
            // cout<<i<<" "<<tm<<" "<<endl;
            if(tm>=cpy[i].w){
                tm-=cpy[i].w;
                num+=cpy[i].a;
            }
        }
        sort(cpy+1,cpy+1+n,info::cmp2());
        ull num2=0;
        tm=m;
        // for(int i=1;i<=n;i++){
        //     if(tm>=cpy[i].w){
        //         tm-=cpy[i].w;
        //         num2+=cpy[i].a;
        //     }
        // }

        vector< vector<ull> > f(n+1,vector<ull>(m+1));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(j>=cpy[i].w)f[i][j]=max(f[i-1][j-cpy[i].w]+cpy[i].a,f[i-1][j]);
                else f[i][j]=max(f[i][j],f[i-1][j]);
            }
        }
        // cout<<"-----------\n";
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++){
        //         cout<<f[i][j]<<" ";
        //     }
        //     cout<<endl;
        // }
        // cout<<"-----------\n";
        // cout<<f[n][m]<<endl;
        num2=max(num2,f[n][m]);

        // cout<<num<<" "<<num2;

        // cout<<"\t"<<cmp_times<<endl;
        // cmp_times=0;
        // cout<<((num>=num2)?"yes":"no")<<"\n";
        runcnt+=n*m+n*2+n*log(n);
        return num>=num2;
    }
    ull dfs(int x){
        if(runcnt>max_run)return ull(2<<(n-x))%Mod;
        if(x>n)return ull(check());
        int res=0;
        d[x].setw(1);
        res=(res+dfs(x+1))%Mod;
        if(runcnt>max_run)return (res+ull(1<<(n-x)))%Mod;
        d[x].setw(2);
        res=(res+dfs(x+1))%Mod;
        return res;
    }
    ull test(){
        return dfs(1)%Mod;
    }

}

ull solve(){
    return test::test();
}

int main(){

    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    // freopen("sale4.in","r",stdin);

    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1,ia;i<=n;i++){
            cin>>ia;
            d[i].init(ia);d[i].i=i;
        }
        cout<<solve()<<"\n";
    }
    cout.flush();
    return 0;
}