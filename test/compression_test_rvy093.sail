function doCSetBounds(input: Capability, req_len: CapLenBits) -> (bool, Capability) = {
  let newBase = input.address;
  let newTop : CapLenBits = zero_extend(newBase) + req_len;
  // inCapBoundsNoWrap returns false if the input bounds are malformed.
  let inBounds = inCapBoundsNoWrap(input, newBase, unsigned(req_len));
  let (exact, newCap) : (bool, Capability) = setCapBounds(input, newBase, newTop);
  let cond = not(inBounds) |
             boundsMalformed(newCap) |
             not(capReservedValid(newCap)) |
             capIsSealed(newCap);
  (exact, clearTagIf(newCap, cond))
}

register TestCap : Capability
register TestAddr : CapAddrBits
register TestLen : CapLenBits

function main () : unit -> unit = {
  TestCap = null_cap;
  let _inf = infinite_cap;
  let cap = bitsToCap(TestCap.tag, TestAddr @ TestAddr);
  let cap_bits = capToMetadataBits(cap);
  let (exact, cap) = doCSetBounds(TestCap, TestLen);
  let (representable, cap) = setCapAddr(TestCap, TestAddr);
  let bounds_bits = getCapBoundsBits(TestCap);
  let bounds = getCapBounds(TestCap);
  let mode = getCapMode(TestCap);
  let cap_str = capToString(TestCap);
  let perms_mode = getCapPermsAndMode(TestCap);
  let legalized = legalizePermsAndMode(getArchPermsLegalized(TestCap), getCapMode(TestCap));
  let new_cap = setCapPermsAndMode(TestCap, legalized);
  let bm = boundsMalformed(TestCap);
  let pm = permsMalformed(TestCap);
  let rv = capReservedValid(TestCap);
  let ap_valid = ap_m_valid_bits(TestCap.ap_m);
  let len = getRepresentableLength(TestAddr);
  let mask = getRepresentableAlignmentMask(TestAddr);
}
