from hypothesis import given, strategies as st

def dedupliquer(xs):
    return list(set(xs))

@given(st.lists(st.integers()))
def test_meme_elements(xs):
    assert (set(xs) == set(dedupliquer(xs)))

@given(st.lists(st.integers()))
def test_pas_de_doublons(xs):
    r = dedupliquer(xs)
    assert(len(r) == len(set(r)))

@given(st.lists(st.integers(), unique=True))
def test_sans_doublons(xs):
    print(f"appelle avec {xs}")
    assert(dedupliquer(xs) == xs)

test_meme_elements()
test_pas_de_doublons()
test_sans_doublons()