#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m,a[5005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int ans=0;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        for(int i=1;i<=n;++i){
            int r=lower_bound(a+1,a+1+n,a[i]*2)-a-1;
            for(int j=i+1;j<=min(r,n);++j){
                int x=a[j]/2;
                int l=lower_bound(a+1,a+1+n,x)-a;
                int two=n-r,one=n-l;
                if(l<=i)one--;
                one-=two;
                // cout<<i<<' '<<j<<' '<<two<<' '<<one<<endl;
                int ans2=1;
                for(int i=1;i<l;++i){
                    ans2*=2;
                    ans2%=mod;
                }
                if(two*2+one<m-2)continue;
                if(two>m-2)continue;
                
                else{//one ->y+1 two ->y-1
                    int y=m-2-two-one;
                    int ans3=0,preans=1;
                    
                    if(y>0){
                        for(int k=two;k>y;--k){
                            preans*=k;
                            preans%=mod;
                        }
                        two-=y;
                    }
                    if(y<0){
                        for(int k=one;k>y;--k){
                            preans*=k;
                            preans%=mod;
                        }
                        one-=y;
                    }
                    for(int k=1;k<=min(two,one);k++){
                       int ans4=1;
                       for(int kk=two;kk>k;--kk){
                           ans4*=kk;
                           ans4%=mod;
                       }
                       for(int kk=one;kk>k;--kk){
                            ans4*=kk;
                            ans4%=mod;
                        }
                        ans3+=ans4;
                        ans3%=mod;
                    }
                    if(ans3==0)ans3++;
                    ans3*=preans;
                    ans3%=mod;
                    ans+=ans3*ans2;
                }
            }
        }
        
        cout<<(1<<n)-ans<<endl;
    }
}
// 1 2 3 4 5
// 123
// 124
// 125
// 134
// 135
// 145
// 234
// 235
// 245
// 345
// 124
// 125
// 134
// 135
// 124
// 125
// 134
// 135
// 145
// 234
// 235
// 245
// 345
// 145
// 234
// 235
// 245
// 345
// 10=5*4*3/3*2
