from hypothesis import given, strategies as st
from ex1_src import derniers

# 1
@given(st.lists(st.integers()), st.integers(min_value=0))
def test_longueur(xs, n):
    # 5
    assert (len(derniers(xs, n)) == min(n, len(xs)))

test_longueur()