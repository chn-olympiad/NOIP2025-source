#include<bits/stdc++.h>
using namespace std;
const long long mod = pow(2,64);
stack<long long> k;
unsigned long long xorc(){
    long long a = k.top();
    k.pop();
    long long b = k.top();
    k.pop();
    unsigned long long ans = a ^ b;
    while(!k.empty()){
        ans = ans ^ k.top();
        k.pop();
    }
    return ans;
}
const int N = 1e6;
int a[N],kk[N];
int main(){
    //int ki[5] = {6,6,-1,1};
    //for(int i = 3;i >= 0;i --){
    //    k.push((ki[i] * (i + 1)) % mod);
    //}
    //cout << xorc();
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin >> n;
    for(int i = 0;i < n;i ++) cin >> a[i];
    int q;
    cin >> q;
    while(q --){
        int l,r;
        cin >> l >> r;
        if(l == r){
            int leng = l;
            for(int i = 0;i < n;i ++){
                if(i == 0){
                    int sum = 0;
                    for(int j = 0;j < leng;j ++){
                        sum += a[j];
                    }
                    kk[i] = sum;
                }else{
                    int kkk = kk[i - 1] - a[i - 1] + a[i + leng - 1];
                    kk[i] = max(kkk,kk[i - 1]);
                }
            }
            for(int i = n - 1;i >= 0;i --){
                k.push((kk[i] * (i + 1)) % mod);
            }
            cout << xorc();
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
