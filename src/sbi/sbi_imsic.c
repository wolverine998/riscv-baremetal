#include "../../include/aia-imsic.h"
#include "../../include/csr.h"

void m_init_imsic() {
  write_csr(miselect, CSR_IMSIC_EIDELIVERY);
  write_csr(mireg, 1);

  write_csr(miselect, CSR_IMSIC_EITRESHOLD);
  write_csr(mireg, 0);

  write_csr(miselect, CSR_IMSIC_EIE0);
  write_csr(mireg, 1 << 1);
}
