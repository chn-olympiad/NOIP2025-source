#include<bits/stdc++.h>
using namespace std;
long long t, n, m;
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin>>t;
    while(cin>>n>>m){
        long long p[100010] = {}, a[100010] = {}, b[100010] = {}, o = 0, u = 0;
        for(int i = 2; i <= n; i++){
            cin>>p[i];
            a[p[i]]++;
        }
        if(m == 1){
            cout<<n + 1<<endl;
        }else if(m == n - 1){
            cout<<n * (n + 1) / 2<<endl;
        }else if(m == 2){
            for(int i = 2; i <= 4000; i++){
                if(a[i] == 0&&p[i] == 1){
                    b[i] = 1;
                    o = max(o, b[i]);
                }
                if(a[i] != 0){
                    b[i] = a[i] + 2;
                    o = max(o, b[i]);
                }
            }
            u = o;
            for(int i = 2; i <= 4000; i++){
                u += b[i];
            }
            cout<<u<<endl;
        }else{
            cout<<n * m - 1<<endl;
        }
    }
    return 0;
}
