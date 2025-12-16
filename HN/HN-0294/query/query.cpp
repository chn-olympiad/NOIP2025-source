#include<iostream>
#include<algorithm>
#include<math.h>

using namespace std;

int n,q,k=1;
int num[51000];
int out[51000],cnt[51000];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> num[i];
    }
    cin >> q;
    for(int i = 0;i < q;i++){
        int L,R;

        cin >> L >> R;
        for(int l = L;l <= n;l++){
            for(int r = L;r <= n;r++){
                if(L <= r-l+1 && r-l+1 <= R){
                    int ans = 0;
                    for(int j = l;j <= r;j++){
                        ans += num[j];
                        cnt[j]++;
                    }
                    out[k++] = ans;
                }
            }
        }
        int o = 1,ans = 0;

        for(int d = 1;d < n;d++){
            int maxn = 0;
            if(cnt[d] == 0){
                break;
            }

            for(int w = o;w <= o+cnt[d]-1;w++){
               if(maxn < out[w]){
                    maxn = out[w];
               }
            }
            o += cnt[d] - 1;
            int p = (maxn*d);
            ans += ans | p;
        }
        cout << ans << endl;
    }

    return 0;
}
