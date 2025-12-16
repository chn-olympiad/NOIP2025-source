#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n=0,m=0;
    cin >> n >> m;
    int a[1000001] = {};
    int b[1000001] = {};
    for(int i=0;i<n;i++){
        cin >>a[i]>>b[i];
    }
    int cs[n] = {};
    for(int i=0;i<n;i++){
        cs[i] = 1;
    }
    int answer=0;
    int re=m;
    while(1){
        if(re<=0){
            cout <<answer;
            return 0;
        }
        int ans = 1000000;
        int wr[n] = {};
        for(int i=0;i<n;i++){

            if(cs[i]%2==1){
                wr[i] = a[i];
                cs[i]++;
            }else{
                wr[i] = b[i];
                cs[i]++;
            }

        }

        for(int i=0;i<n;i++){
            ans = min(ans,wr[i]);
        }
        for(int i=0;i<n;i++){
            if(ans!=wr[i]){
                cs[i]--;
            }
        }
        re-=ans;
        answer++;

    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}
