#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pint;
namespace qwq{
    const int N=5005,mod=998244353;
    int qpow(int x,int y){
        int ans=1;
        while(y){
            if(y&1) ans=ans*x%mod;
            x=x*x%mod;
            y>>=1;
        }
        return ans;
    }
    int a[N],C[N][N],pw2[N],n,m;
    inline int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
    int f[25];
    signed mian(){
        pw2[0]=1;
        for(int i=1;i<N;++i) pw2[i]=pw2[i-1]*2%mod;
        for(int i=0;i<N;++i){
            C[i][0]=1;
            for(int j=1;j<=i;++j){
                C[i][j]=add(C[i-1][j],C[i-1][j-1]);
//                if(i<=10 && j<=10) cout << i << " " << j << " " << C[i][j] << endl;
            }
        }
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
        std::ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
        int idd,t;
        cin >> idd >> t;
        while(t--){
            cin >> n >> m;
            for(int i=1;i<=n;++i) cin >> a[i];
            if(m==1){
                cout << pw2[n] << "\n";
                continue;
            }
            sort(a+1,a+1+n);
            int ans=pw2[n];
//            cout << ans << endl;

            //1
            if(n<=10){
                int ans=0;
                for(int i=0;i<(1<<n);++i){
                    vector<pint> w;
                    w.reserve(n);
                    for(int j=1;j<=n;++j){
                        if((i>>(j-1))&1) w.push_back(pint(a[j],2));
                        else w.push_back(pint(a[j],1));
                    }
                    sort(w.begin(),w.end(),[](pint x,pint y)->bool{
                        if(x.first*y.second!=y.first*x.second) return x.first*y.second>y.first*x.second;
                        return x.first>y.first;
                    });
                    int mo=m,sum=0;
                    for(pint k:w){
                        if(mo>=k.second) mo-=k.second,sum+=k.first;
                    }
                    memset(f,0,sizeof(f));
                    for(pint k:w){
                        for(int i=m;i>=k.second;--i) f[i]=max(f[i],f[i-k.second]+k.first);
                    }
                    if(f[m]==sum) ++ans;
                }
                cout << ans << "\n";
            }
            else if(*min_element(a+1,a+1+n)==*max_element(a+1,a+1+n)){
                cout << qpow(2,n) << "\n";

            }
            else if(m<=2 && n<=300){
                for(int i=1,l=1;i<=n;++i){
                    while(l<=n && a[l]<a[i]*2) ++l;
                    for(int cnt2=0;cnt2<=n-l+1;++cnt2){
                        int cnt1=m-1-1-(n-l+1)-cnt2;
                        if(cnt1<0||cnt1>l-i-1) continue;
                        int o=C[n-l+1][cnt2]%mod;
    //                    cout << i << " " << l << " " << cnt1 << " " << cnt2 << " " << o << endl;
                        for(int x=0;x<=i-1;++x){
                            for(int z=i+1;z<=l-1;++z){
                                if(cnt1-(l-z-1)<0||cnt1-(l-z-1)>z-i-1) continue;
                                if(a[x]+a[i]<a[z]) ans=(ans-o*C[z-i-1][cnt1-(l-z-1)]%mod*pw2[max(0ll,x-1)])%mod;
                            }
                        }
                    }
                }
                cout << (ans+mod)%mod << "\n";
            }

//            else if(*min_element(a+1,a+1+n)>500000000){
//                for(int i=1;i<=n;++i){
//                    for(int cnt2=1;cnt2<=n-i;++cnt2){
//                        int cnt1=n-i+1-cnt2;
//                        if(m>cnt1 && (m-cnt1)%2==1 && cnt2>(m-cnt1)/2){
//                            ans=(ans-C[n-i+1][cnt2])%mod;
//                        }
//                    }
//                }
//                cout << (ans+mod)%mod << "\n";
//            }
            else{
                cout << qpow(2,n) << "\n";
            }

//            cout << ans << endl;

            //2
//            for(int i=1,l=1;i<=n;++i){
//                while(l<=n && a[l]*2<=a[i]) ++l;
////                if(l==i) continue;
//                for(int cnt2=0;cnt2<=n-i;++cnt2){
//                    int cnt1=m-1-2-(n-i)-cnt2;
//                    if(cnt1<0||cnt1>i-l) continue;
//                    int o=C[n-i][cnt2]%mod;
//                    for(int x=0;x<=l-1;++x){
//                        for(int z=l;z<=i-1;++z){
//                            if(cnt1-(i-z-1)<0||cnt1-(i-z-1)>z-l) continue;
//                            if(a[x]+a[l]<a[z]) ans=(ans-o*C[cnt1-(i-z-1)][z-l]%mod*pw2[max(0ll,x-1)])%mod;
//                        }
//                    }
//                }
//            }
//            for(int i=1,l=1;i<=n;++i){
//                while(l<=n && a[l]*2<=a[i]) ++l;
////                if(l==i) continue;
//                for(int cnt2=0;cnt2<=n-i;++cnt2){
//                    for(int l2=0;l2<=i-l-1;++l2){
//                        int cnt1=m-1-1-2-(n-i)-cnt2-l2*2;
////                        if(cnt1<0||cnt1>i-(l+l2)-1) continue;
//                        int o=C[n-i][cnt2]%mod;
//                        for(int x=0;x<=l-1;++x){
//                            for(int z=l+l2+1;z<=i-1;++z){
//                                if(cnt1-(i-z-1)<0||cnt1-(i-z-1)>z-(l+l2)-1) continue;
//                                if(a[x]+a[l+l2]<a[z]) ans=(ans-o*C[cnt1-(i-z-1)][z-(l+l2)-1]%mod*pw2[max(0ll,x-1)])%mod;
//                            }
//                        }
//                    }
//                }
//            }



//            cout << flush;
        }

        return 0;
    }
}
signed main(){
    qwq::mian();
    return 0;
}
