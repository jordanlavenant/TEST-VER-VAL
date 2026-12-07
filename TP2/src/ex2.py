from hypothesis import given, strategies as st
from ex2_src import miroir

# 2 invariance
@given(st.lists(st.integers()))
def test_invariance(l):
    assert (len(l) == len(miroir(l)))

# 2 même ensemble de valeurs
@given(st.lists(st.integers()))
def test_invariance_elts(l):
    assert (set(miroir(l)) == set(l))

# 2 inversion
@given(st.lists(st.integers()))
def test_inversion(l):
    assert (miroir(miroir(l)) == l)

# 2 ordre inverse
@given(st.lists(st.integers()))
def test_ordre_inverse(l):
    assert (miroir(l) == l[::-1])

test_invariance()
test_invariance_elts()
test_inversion()
test_ordre_inverse()