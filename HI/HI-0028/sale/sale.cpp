#include<fstream>
using namespace std;
ifstream cin("sale.in");
ofstream cout("sale.out");
const int INF=998244353;
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,t;
    cin >> c >> t;
    for(int q=0;q<t;q++){
        int n,m;
        cin >> n >> m;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
        }
        long long sum=1;
        for(int i=0;i<n;i++)sum=(sum*2)%INF;
        cout << sum << endl;    	
    }
    cin.close();
    cout.close();
    return 0;
}
