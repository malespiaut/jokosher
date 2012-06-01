import QtQuick 1.1;
import Jokosher 0.11;
import com.nokia.meego 1.0;

Page { 
	id: workspacePage;
	tools: commonTools;
	anchors.leftMargin: rootWin.pageMargin;
	anchors.rightMargin: rootWin.pageMargin;
	anchors.bottomMargin: rootWin.pageMargin;

	Rectangle {
		anchors.top: parent.top;
		height: rootWin.pageMargin + buttons.height + time.height + 20;
		width: parent.width;
		color: "#000000";
	}

	ButtonRow {
		id: buttons;
		anchors.top: parent.top;
		anchors.topMargin: rootWin.pageMargin;
		exclusive: false;

		Button {
			id: btnAdd
			Image {
				anchors.centerIn: parent;
				source: "image://theme/icon-m-toolbar-add" + (theme.inverted ? "-white" : "");
			}

			onClicked: {
				rootWin.openFile("AddInstrument.qml");
			}
		}

		Button {
			id: btnRewind;
			Image {
				anchors.centerIn: parent;
				source: "image://theme/icon-m-toolbar-mediacontrol-backwards" + (theme.inverted ? "-white" : "");
			}
		}

		Button {
			id: btnPlay;
			property bool playing: false;
			Image {
				id: imgPlay;
				anchors.centerIn: parent;
				source: "image://theme/icon-m-toolbar-mediacontrol-play" + (theme.inverted ? "-white" : "");
			}

			Image {
				id: imgPause;
				anchors.centerIn: parent;
				visible: false;
				source: "image://theme/icon-m-toolbar-mediacontrol-pause" + (theme.inverted ? "-white" : "");
			}

			onClicked: {
				if (imgPlay.visible) {
					rootWin.play();
					imgPlay.visible = false;
					imgPause.visible = true;
				} else {
					rootWin.pause();
					imgPlay.visible = true;
					imgPause.visible = false;
				}
			}
		}

		Button {
			id: btnStop;
			Image {
				anchors.centerIn: parent;
				source: "image://theme/icon-m-toolbar-mediacontrol-stop" + (theme.inverted ? "-white" : "");
			}

			onClicked: {
				rootWin.stop();
			}
		}

		Button {
			id: btnForward;
			Image {
				anchors.centerIn: parent;
				source: "image://theme/icon-m-toolbar-mediacontrol-forward" + (theme.inverted ? "-white" : "");
			}
		}
		
		Button {
			id: btnRecord;
			Image {
				anchors.centerIn: parent;
				source: "image://theme/icon-m-camera-ongoing-recording";
			}

			onClicked: {
				rootWin.record();
			}
		}

	}

	Label {
		id: time;
		text: playTime;
		anchors.top: buttons.bottom;
	}

	ListView {
		id: instruments;
		model: instrumentsModel;
		anchors.top: time.bottom; 
		anchors.topMargin: 20;
		width: 2000;
		height: parent.height - buttons.height - anchors.topMargin;
		spacing: 20;
		z: -1;

		delegate: Row {
			
			Column {

				id: instrCol;
				width: 140;

				Image { 
					id: instrImg;
					source: image;
					anchors.horizontalCenter: parent.horizontalCenter;
					width: 64;
					height: 64;
					smooth: true;
				}

				Label { 
					id: instrName;
					text: name;
					width: parent.width;
					horizontalAlignment: Text.AlignHCenter;
					elide: Text.ElideRight;
				}

				ButtonRow {
					width: parent.width;
					exclusive: false;

					Button {
						id: arm;
						Image {
							anchors.centerIn: parent;
							source: "../images/icon_disarm.png";
						}
					}

					Button {
						id: mute;
						Image {
							anchors.centerIn: parent;
							source: "../images/stock_volume.png";
						}
					}

					Button {
						id: solo;
						Image {
							anchors.centerIn: parent;
							source: "../images/icon_solo.png";
						}
					}

					Button {
						id: effects;
						Image {
							anchors.centerIn: parent;
							source: "../images/icon_effectsapply.png";
						}
					}
	
				}

			}
			
			ListView {
				id: eventLane;
				model: eventModel;
				anchors.leftMargin: 10;
				width: 1860;
				height: instrCol.height;
				orientation: ListView.Horizontal;
					
				delegate: Item {

					Label {
						text: name;
					}

					EventViewer {
						id: ev;
						height: instrCol.height - 3;
						instrId: iId;
						eventId: eId;
						x: position;
						project: currentProject;
					}
					
				}
			}
		}
	}

}
