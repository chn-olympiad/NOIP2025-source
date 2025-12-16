const int mod = ;
void add(int &x, int y) { (x += y) >= mod && (x -= mod); }
int ksm(int x, int y)
{
    int ans = 1;
    while (y)
    {
        if (y & 1) ans = ans * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return ans;
}