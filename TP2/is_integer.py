from hypothesis import given, strategies as st

@given(st.integers())
def test_is_integer(n):
    print(f"Testing with value: {n}")
    assert isinstance(n, int)

test_is_integer()
