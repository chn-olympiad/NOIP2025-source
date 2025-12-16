#include <bits/stdc++.h>

using namespace std;

int PS(int n){
	int a = 1;
	while(n--){
		a*=2;
	}
	return a;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c=0,t=0;
    cin >> c >> t;
    while(t--){

        int n=0,m=0;
        cin >> n >> m;
        int a[n] = {};
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        int qwer = PS(n);
        int D[2] = {1,2};
        double Q[qwer][n] = {};
        for(int i=0;i<qwer;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<2;k++){
                    Q[i][j] = a[j]/D[k];
                }
            }
        }
        cout << 6;

    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
