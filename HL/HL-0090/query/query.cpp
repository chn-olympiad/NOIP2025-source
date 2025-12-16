#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n;
    cin >> n;
    int a[1000001] = {};
    for(int i=0;i<n;i++){
        cin >>a[i];
    }
    int q;
    cin >>q;
    int L[1000001] = {};
    int R[1000001] = {};
    for(int i=0;i<q;i++){
        cin >> L[i] >> R[i];
    }
    long long answer[10000001] = {};


    fclose(stdin);
    fclose(stdout);
    return 0;
}
