;; Allegrex pipeline: psp-gcc 1.x's allegrex3/allegrex31 function units as DFA reservations.
(define_automaton "allegrex_cpu")
(define_cpu_unit "allegrex_alu,allegrex_mem,allegrex_imuldiv,allegrex_fpu" "allegrex_cpu")

(define_insn_reservation "allegrex_load" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "load,fpload,fpidxload"))
  "allegrex_mem")
(define_insn_reservation "allegrex_xfer" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "xfer"))
  "allegrex_alu")
(define_insn_reservation "allegrex_store" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "store,fpstore,fpidxstore"))
  "allegrex_mem*3")
(define_insn_reservation "allegrex_hilo" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "mfhilo,mthilo"))
  "allegrex_imuldiv")
(define_insn_reservation "allegrex_imul" 5
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "imul,imadd"))
  "allegrex_imuldiv*5")
(define_insn_reservation "allegrex_idiv" 36
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "idiv"))
  "allegrex_imuldiv*36")
(define_insn_reservation "allegrex_fp" 4
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "fcmp,fadd,fmul,fmadd,fabs,fneg,fmove,fcvt"))
  "allegrex_fpu")
(define_insn_reservation "allegrex_fdiv" 30
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "fdiv,frdiv,fsqrt,frsqrt"))
  "allegrex_fpu*28")
(define_insn_reservation "allegrex_alu" 1
  (eq_attr "cpu" "allegrex")
  "allegrex_alu")
