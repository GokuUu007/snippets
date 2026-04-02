
template<typename T>
class SparseTable {
private:
     vector<vector<T>> mat;
     int N, LOG;
public:
     SparseTable(vector<T> &a) {
          N = (int) a.size();
          LOG = 1 + __lg(N);
          mat.assign(LOG, vector<T>(N));
          mat[0] = a;
          for (int i = 1; i < LOG; ++i) {
               for (int j = 0; j < N; ++j) {
                    mat[i][j] = min<T>(mat[i - 1][j], mat[i - 1][min(N - 1, j + (1 << (i - 1)))]);
               }
          }
     }
     T query(int l, int r) {
          if (l > r) {
               return (T)(0);
          }
          int lg = __lg(r - l + 1);
          return min(mat[lg][l], mat[lg][r - (1 << lg) + 1]);
     }
};
