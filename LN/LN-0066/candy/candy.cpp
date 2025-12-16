#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+25;
int n,m;
struct node{
    int a,b,sum;
}p[N];

bool cmp2(node A,node B){
    return A.a < B.a;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
     freopen("candy.out","w",stdout);
    cin >> n >> m;
    int mn = 2000000001;
    for(int i = 1;i<=n;i++){
        cin >> p[i].a >> p[i].b;
        p[i].sum = p[i].a + p[i].b;
        mn = min(mn,p[i].sum);
    }
    double avg = mn*1.0/2;
    cout << avg << endl;
    int sum = 0,x,ans = 0;
    sort(p+1,p+n+1,cmp2);
    for(int i = 1;i<=n;i++){
        if(p[i].a <= avg&&sum + p[i].a <= m){sum += p[i].a;ans++;}
        cout << ans << endl;
        if(p[i].a > avg){
            x = (m-sum)/mn;
            ans += x*2;
            sum+=x*mn;
            if(p[i].a > m-sum){
                if(m-sum+p[i-1].a > mn)ans++;
            }
            else
                for(int j = i;j<=n;j++){
                    if(m-sum>p[j].a){sum += p[i].a;ans++;}
                }
            break;
        }
    }
    cout <<ans<< endl;
}
