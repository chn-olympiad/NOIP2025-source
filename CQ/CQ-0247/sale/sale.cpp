#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
int id, T, a[5005], comp[5005][5005], qp[5005], ans, fro[5005], bac[5005];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    for(int i=0; i<=5000; i++){
        comp[i][0]=1;
        for(int j=1; j<=i; j++)comp[i][j]=(comp[i-1][j-1]+comp[i-1][j])%mod;
    }qp[0]=1;
    for(int i=1; i<=5000; i++)qp[i]=qp[i-1]*2%mod;
    cin >> id >> T;
    while(T--){
        int n, m;cin >> n >> m;
        for(int i=1; i<=n; i++)cin >> a[i];
        sort(a+1, a+1+n);int ans=qp[n];
        for(int i=1; i<=n; i++){//枚举哪一位是2
            //要求:1.前面数之和为 m-1;2.其前面的1与后面的1之和为比该位小
            //分3类:1.w_i=2时性价比比a_i大;2.w_i=1时性价比才比a_i大3.w_i=1时仍比a_i小
            //1类定然放在a_i前面, 3类定然放在a_i后面, 于是可以枚举2类取1的最小值
            //这可以算出若前面为x时1,2的方案数
            //若2类有数放在a_i前面, 则前面的数定是2类最小数, 而后面的数定然是3类取1中的最大数
            //在考虑枚举3类取1的最大数, 则可以算出后面是x时3的方案数, 前缀和一下即可求出方案数
            //第二条是容易O(n)计算的,考虑第一条如何计算
            int hav1=n-i, hav2=0, hav3=0, tot=0;
            for(int j=1; j<i; j++){
                if(a[j]*2>a[i])hav2++;
                else hav3++;
            }
            for(int j=1; j<=hav3; j++)bac[j]=qp[j-1];
            bac[0]=1;
            for(int j=1; j<=hav2; j++){
                fro[j]=0;
                for(int t=1; t<=hav2-j+1; t++){
                    if(hav1>m-1-t)break;
                    fro[j]=(fro[j]+1ll*comp[hav2-j][t-1]*comp[hav1][m-1-t-hav1]%mod)%mod;
                }
            }
            for(int j=1; j<=hav2; j++)fro[j]=(fro[j]+fro[j-1])%mod;
            int lst=hav2;
            for(int j=0; j<=hav3; j++){
                while(lst>=1&&a[lst+hav3]+a[j]>=a[i])lst--;
                ans=(ans-1ll*fro[lst]*bac[j]%mod+mod)%mod;
            }
        }cout << ans << '\n';
    }
    return 0;
}