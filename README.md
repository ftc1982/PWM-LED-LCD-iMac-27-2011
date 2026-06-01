# PWM-LED-LCD-iMac-27-2011
Ecco come ripristinare la regolazione della luminosità dello schermo LCD dopo aver installato una GPU migliore sul tuo iMac del 2009-2011.

Avvertimento!

Va da sé che modificare il proprio iMac è pericoloso e potrebbe danneggiarlo irreparabilmente. Descrivo come ho modificato il mio iMac e, se decidete di seguire questi passaggi, lo fate a vostro rischio e pericolo. Non posso garantire che queste modifiche funzioneranno anche per voi ed è molto probabile che danneggerete il vostro iMac o che vi farete male se non sapete cosa state facendo.

!! Scollega sempre il cavo di alimentazione quando lavori all'interno dell'iMac, altrimenti si formano scintille ! Chiedimi come lo so ;) !!
Ok, non è un lavoro di ripresa impressionante e scadente, ma il controllo della luminosità funziona e si comporta quasi come i controlli di luminosità nativi.

Perché?

Gli iMac dal 2009 al 2011 sono facilmente aggiornabili, grazie a molti membri di MacRumors (in particolare Nick [D]vB ) è possibile persino utilizzare schede grafiche piuttosto recenti su questi vecchi iMac.

Il problema è che gli iMac utilizzano un software vBIOS (BIOS video) personalizzato di Apple per la GPU che, tra le altre cose, abilita il controllo della retroilluminazione. Quindi, quando si aggiorna la scheda grafica, si perde il controllo della retroilluminazione, anche con il vBIOS personalizzato di Nick [D]vB per molte schede. È possibile ripristinare la retroilluminazione eseguendo OpenCore, ma farlo direttamente a livello hardware sembrava una soluzione più sicura a lungo termine.
La soluzione

L'utente wlagarde di MacRumors ha decodificato il funzionamento del controllo della luminosità dei LED in questi iMac. Il controller LCD riceve un segnale a modulazione di larghezza di impulso (PWM) dalla scheda logica/GPU e regola di conseguenza la luminosità. Poiché le GPU non ufficiali aggiornate non inviano un segnale corretto, il display funziona sempre alla massima luminosità. Ciò può causare problemi di surriscaldamento e una minore durata, oltre a problemi in condizioni di scarsa illuminazione ambientale.

Il segnale PWM ha un'ampiezza di 3,25 V e una frequenza di 13 kHz; la durata (o duty cycle) di questi impulsi determina l'intensità della retroilluminazione.

Gli utenti di MacRumors hanno proposto un paio di soluzioni: utilizzare un modulo Dying Light originariamente pensato per le retroilluminazioni difettose dei MacBook Pro (attualmente non disponibile), un modulo PWM autonomo con potenziometro, moduli PWM seriali o persino un Raspberry Pi con un ambiente Node-RED.
Fortunatamente, il microcontrollore arduino-uno supporta frequenze PWM di 13 kHz, è facile da reperire per meno di 10 dollari, è facile da programmare e utilizzare e supporta la comunicazione seriale tramite USB.

Anche l'utente di MacRumors passatgt ha scritto un software per attenuare la luminosità degli schermi Mac regolando la gamma dello schermo o utilizzando un Raspberry Pi come sorgente PWM. Ho adattato il software per farlo funzionare con un arduino-uno collegato internamente e comunicare tramite seriale. Il Raspberry Pi sembrava dipendere dal Wi-Fi/rete e mi è sembrato un po' eccessivo ( far girare un piccolo computer vero e proprio con Linux all'interno del tuo grande computer con macOS! Incredibile !).
