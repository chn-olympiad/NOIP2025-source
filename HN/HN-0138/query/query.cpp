#include<bits/stdc++.h>
using namespace std;
#define int long long
int n , sum[3005] , ans[3005] ;
signed main(){
    freopen( "query.in" , "r" , stdin ) ;
    freopen( "query.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> n ;
    for( int i = 1 ; i <= n ; i ++ ) cin >> sum[i] , sum[i] += sum[i-1] ;
    int q ;
    cin >> q ;
    int l , r ;
    for( int i = 1 ; i <= q ; i ++ )
    {
        cin >> l >> r ;
        memset( ans , 0xcf , sizeof( ans ) ) ;
        for( int j = l ; j <= r ; j ++ )
        {
            for( int k = 1 ; k+j-1 <= n ; k ++ )
            {
                int num = sum[k+j-1] - sum[k-1] ;
                for( int m = k ; m <= k+j-1 ; m ++ )
                {
                    if( ans[m] < num ) ans[m] = num ;
                }
            }
        }
        unsigned long long fans = 0 ;
        for( int i = 1 ; i <= n ; i ++ ) fans ^= (unsigned long long)i*ans[i] ;
        cout << fans << "\n" ;
    }
    return 0;
}
/*
xi huan mi huo xing wei da shang de xiao beng you men
ni men hao a 
kao s de shi hou zheng de tai shao le 
zhe ci duo zheng yi dian
zhe yang da jia jiu neng kan jian wo le ba
wo yin gai hai you ji ge tong xue ying gai ye hui zhe me gao
dan shi ta men de zhun kao zheng duo dao 300 duo qu le
fan zheng zhe ci jing lai de zao 
jiu dang shi shu xi jian pan le
ru guo ni xiang zhi dao wo de luogu hao
wo zhi neng gao su ni
MEI YOU!!!

wo zhe ge kao chang de huan jing hai ting hao
zuo wei bi shi ji de shi hou kaung chang
hai kan bu dao bie ren dai ma le

gai si , zhe ge ji zi bi zuo tian de ji zi kuai
hao xiang bi luogu de ji zi hai kuai
*/