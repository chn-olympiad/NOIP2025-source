#include <bits/stdc++.h>
#define ll long long
#define MAXN 5005
using namespace std;


int c,T,n,m,a[MAXN],ans;

struct item{
    int a,w;

    double valu(){
        return double(a) / double(w);
    }
};
item cc[MAXN];

void dfs(int step,item* c){
    if(step == n + 1){
        int cnt = 0,l = -1;
        for(int i = 1; i <= n; i++){
            cnt += c[i].w;
            if(c[i].w == 1)l = i;
            if(cnt > m && l > 0){
                for(int r = i; r <= n; r++){
                    if(c[r].w == 1){
                        if(c[i].a > c[l].a + c[r].a)return;
                        else{
                            ans++;
                            ans %= 998244353;
                            return;
                        }
                    }
                }
                if(c[i].a > c[l].a)return;
                else{
                    ans++;
                    ans %= 998244353;
                    return;
                }
            }else if(cnt == m){
                ans++;
                ans %= 998244353;
                return;
            }
        }
        ans++;
        ans %= 998244353;
        return;
    }else{
        item temp1[MAXN],temp2[MAXN];
        int pos1 = step,pos2 = step;
        for(int i = 1; i < step; i++){
            temp1[i] = c[i];
            temp2[i] = c[i];
            if(c[i].valu() < a[step] && pos1 == step)pos1 = i;
            if((c[i].valu() < double(a[step]) / 2.0 || (c[i].valu() == double(a[step]) / 2.0 && c[i].w == 1)) && pos2 == step)pos2 = i;
        }

        for(int i = step; i > pos1; i--){
            temp1[i] = temp1[i - 1];
        }
        temp1[pos1] = {a[step],1};
        dfs(step + 1, temp1);

        for(int i = step; i > pos2; i--){
            temp2[i] = temp2[i - 1];
        }
        temp2[pos2] = {a[step],2};
        dfs(step + 1, temp2);

    }

}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);


    cin>>c>>T;
    for(int t = 1; t <= T; t++){
        ans = 0;
        cin>>n>>m;
        for(int i = 1; i <= n; i++){
            cin>>a[i];
        }

        dfs(1,cc);

        cout<<ans<<"\n";
    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}

