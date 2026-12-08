import { ControlRemoto } from "./ControlRemoto"
import { ControlRemotoAvanzado } from "./ControlRemotoAvanzado"
import { Radio } from "./Radio"
import { Tv } from "./Tv"

const television = new Tv()
const radioo = new Radio()
const controlTv = new ControlRemoto(television)
const controlRadio = new ControlRemoto(radioo)

const controlTvPro = new ControlRemotoAvanzado(television)
const controlRadioPro = new ControlRemotoAvanzado(radioo)

controlTv.apagar();
controlTv.encender();
controlTv.cambiarVolumen(70)

controlRadioPro.apagar()
controlRadioPro.encender()
controlRadioPro.cambiarVolumen(85)