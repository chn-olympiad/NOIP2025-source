#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t=0;
    cin >> t;
    while(t--){

        int n,m;
        cin >> n >> m;
        int a[n-1] = {};
        for(int i=0;i<n-1;i++){
            cin >> a[i];
        }
        int ans=-1;
        for(int i=0;i<n-1;i++){
            a[i]++;
            ans+=a[i];
        }
        cout << ans <<endl;

    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
